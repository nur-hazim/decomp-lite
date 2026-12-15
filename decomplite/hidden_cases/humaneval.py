"""Typed additional inputs for the accepted C port, with native C reference outputs.

The frozen assertions supply input examples, not new expected outputs. Outputs of
new cases come solely from isolated executions of the accepted C implementation.
"""
from __future__ import annotations

import ast
import copy
from dataclasses import dataclass
import json
import math
import re

from .common import canonical, compile_c, decode_output, run


def ctype(value):
    return re.sub(r"\s*\*\s*", "*", value.strip())


@dataclass(frozen=True)
class Type:
    name: str
    kind: str
    members: tuple = ()


def types(header):
    result = {n: Type(n, k) for n, k in
              [("bool", "bool"), ("int64_t", "int"), ("double", "float"),
               ("char*", "string"), ("he_value", "dynamic")]}
    for m in re.finditer(r"typedef\s+struct\s*\{([^}]+)\}\s*(he_\w+)\s*;", header):
        members = []
        for field in m[1].split(";"):
            if not field.strip():
                continue
            match = re.fullmatch(r"\s*(.*?)\b(\w+)\s*", field)
            if not match:
                raise ValueError("unsupported C record member: " + field)
            members.append((match[2], ctype(match[1])))
        name = m[2]
        kind = "list" if name.startswith("he_list_") else "dict" if name.startswith("he_dict_") else "tuple"
        result[name] = Type(name, kind, tuple(members))
    return result


def signature(sample):
    path = sample.source_path.parent / "_harness" / (sample.name + "_decl.h")
    header = path.read_text(encoding="utf-8")
    match = re.search(r"([^\n;{}]+)\s+" + re.escape(sample.function or sample.name) + r"\(([^()]*)\)\s*;\s*$", header)
    if not match:
        raise ValueError("unsupported HumanEval function declaration")
    params = []
    for value in match[2].split(","):
        value = value.strip()
        if value and value != "void":
            param = re.fullmatch(r"(.+?)\s+(he_arg_\d+)", value)
            if not param:
                raise ValueError("unsupported HumanEval parameter: " + value)
            params.append(ctype(param[1]))
    registry = types(header)
    returned = ctype(match[1])
    if any(t not in registry for t in [returned, *params]):
        raise ValueError("unsupported HumanEval type")
    return registry, returned, params


def _decode(node, source):
    text = source[node.start_byte:node.end_byte].decode("utf-8")
    children = node.named_children
    if node.type in ("parenthesized_expression", "cast_expression"):
        return _decode(children[-1], source)
    if node.type == "compound_literal_expression":
        return _decode(children[-1], source)
    if node.type == "initializer_list":
        if any(c.type == "initializer_pair" for c in children):
            result = {}
            for child in children:
                if child.type != "initializer_pair":
                    raise ValueError("mixed positional and designated C initializer")
                raw = source[child.start_byte:child.end_byte].decode()
                key = raw.split("=", 1)[0].strip().lstrip(".")
                result[key] = _decode(child.named_children[-1], source)
            return result
        return [_decode(c, source) for c in children]
    if node.type == "call_expression":
        fn = node.child_by_field_name("function")
        name = source[fn.start_byte:fn.end_byte].decode()
        args = node.child_by_field_name("arguments").named_children
        if name in ("INT64_C", "UINT64_C") and len(args) == 1:
            return _decode(args[0], source)
    if node.type == "unary_expression":
        value = _decode(children[-1], source)
        if text[0] == "-":
            return -value
        if text[0] == "+":
            return value
    if node.type == "number_literal":
        value = re.sub(r"[uUlL]+$", "", text)
        if any(c in value.lower() for c in (".", "e", "p")):
            return float.fromhex(value) if "p" in value.lower() else float(value.rstrip("fF"))
        return int(value, 0) if value != "0" else 0
    if node.type == "string_literal":
        # The port writes UTF-8 as C octal bytes; preserve the byte sequence.
        decoded = ast.literal_eval(text)
        return decoded.encode("latin1").decode("utf-8")
    if text in ("true", "false"):
        return text == "true"
    if text in ("NULL", "nullptr"):
        return None
    raise ValueError("unsupported frozen input expression: " + text[:150])


def normalise(value, name, registry):
    typ = registry[name]
    if typ.kind == "float":
        return float(value)
    if typ.kind == "int":
        return int(value)
    if typ.kind == "bool":
        return bool(value)
    if typ.kind == "string":
        return value
    if typ.kind == "list":
        data = value.get("data") or []
        length = value.get("length", len(data))
        if length != len(data):
            raise ValueError("inconsistent frozen list length")
        element = dict(typ.members)["data"][:-1]
        return [normalise(v, element, registry) for v in data]
    if typ.kind == "tuple":
        return [normalise(value[k], t, registry) for k, t in typ.members]
    if typ.kind == "dict":
        members = dict(typ.members)
        keys, values = value.get("keys") or [], value.get("values") or []
        if len(keys) != len(values) or len(keys) != value.get("length", 0):
            raise ValueError("inconsistent frozen dictionary length")
        return {k: normalise(v, members["values"][:-1], registry) for k, v in zip(keys, values)}
    tag = value.get("tag", 0)
    if tag == 0:
        return {"tag": 0}
    field = {1: "integer", 2: "integer", 3: "real", 4: "string"}.get(tag)
    if field:
        return {"tag": tag, field: value[field]}
    items = [normalise(v, "he_value", registry) for v in value.get("items") or []]
    result = {"tag": tag, "items": items}
    if len(items) != value.get("length", 0):
        raise ValueError("inconsistent dynamic container length")
    if tag == 7:
        result["keys"] = [normalise(v, "he_value", registry) for v in value.get("keys") or []]
    return result


def original_inputs(sample):
    from decomplite.evaluate import _parser
    registry, returned, params = signature(sample)
    path = sample.source_path.parent / "_harness" / (sample.name + "_tests.c.txt")
    source = path.read_bytes()
    stack = [_parser().parse(source).root_node]
    calls = []
    while stack:
        node = stack.pop()
        stack.extend(reversed(node.named_children))
        if node.type != "call_expression":
            continue
        fn = node.child_by_field_name("function")
        if source[fn.start_byte:fn.end_byte].decode() != (sample.function or sample.name):
            continue
        args = node.child_by_field_name("arguments").named_children
        if len(args) != len(params):
            raise ValueError("frozen call arity mismatch")
        calls.append([normalise(_decode(a, source), t, registry) for a, t in zip(args, params)])
    if not calls:
        raise ValueError("HumanEval suite has no supported literal calls")
    return calls


def cstring(value):
    raw = value.encode("utf-8")
    if b"\0" in raw:
        raise ValueError("embedded NUL is not a HumanEval C string")
    return '"' + "".join("\\%03o" % b for b in raw) + '"'


def literal(value, name, registry):
    typ = registry[name]
    if typ.kind == "bool":
        if type(value) is not bool:
            raise ValueError("boolean input required")
        return "true" if value else "false"
    if typ.kind == "int":
        if type(value) is not int or not -(2**63) <= value < 2**63:
            raise ValueError("int64 input required")
        return "(-INT64_C(9223372036854775807)-1)" if value == -(2**63) else ("-" if value < 0 else "") + "INT64_C(" + str(abs(value)) + ")"
    if typ.kind == "float":
        if not math.isfinite(value):
            raise ValueError("finite floating input required")
        return float(value).hex()
    if typ.kind == "string":
        return cstring(value)
    if typ.kind == "list":
        element = dict(typ.members)["data"][:-1]
        data = "(" + element + "[]){" + ",".join(literal(v, element, registry) for v in value) + "}" if value else "NULL"
        return f"(({name}){{.data={data},.length={len(value)}}})"
    if typ.kind == "tuple":
        return "((" + name + "){" + ",".join("." + k + "=" + literal(v, t, registry)
                    for v, (k, t) in zip(value, typ.members)) + "})"
    if typ.kind == "dict":
        members = dict(typ.members)
        keys = list(sorted(value))
        kt, vt = members["keys"][:-1], members["values"][:-1]
        keycode = "(" + kt + "[]){" + ",".join(literal(k, kt, registry) for k in keys) + "}" if keys else "NULL"
        valcode = "(" + vt + "[]){" + ",".join(literal(value[k], vt, registry) for k in keys) + "}" if keys else "NULL"
        return f"(({name}){{.keys={keycode},.values={valcode},.length={len(keys)}}})"
    tag = value["tag"]
    fields = [".tag=" + str(tag)]
    if tag in (1, 2, 3, 4):
        field, child = {1: ("integer", "int64_t"), 2: ("integer", "int64_t"),
                        3: ("real", "double"), 4: ("string", "char*")}[tag]
        fields.append("." + field + "=" + literal(value[field], child, registry))
    elif tag in (5, 6, 7):
        items = value["items"]
        fields += [".length=" + str(len(items)), ".items=" + ("(he_value[]){" + ",".join(literal(v, "he_value", registry) for v in items) + "}" if items else "NULL")]
        if tag == 7:
            fields.append(".keys=" + ("(he_value[]){" + ",".join(literal(v, "he_value", registry) for v in value["keys"]) + "}" if items else "NULL"))
    elif tag != 0:
        raise ValueError("unsupported dynamic tag")
    return "((he_value){" + ",".join(fields) + "})"


def mutate(value, name, registry, rng, observations):
    """Seed-local typed mutations. No LLM and no candidate answers are consulted."""
    typ = registry[name]
    if typ.kind in ("int", "float"):
        obs = [v for v in observations if isinstance(v, (int, float)) and not isinstance(v, bool)] or [value]
        lo, hi = min(obs), max(obs)
        span = min(max(hi - lo, 32), 256)
        low = max(-(2**63), lo - span) if typ.kind == "int" else lo - span
        high = min(2**63-1, hi + span) if typ.kind == "int" else hi + span
        # Preserve a nonnegative/positive domain indicated by every seed.
        if lo >= 0:
            low = 0 if lo == 0 else 1
        if high < low:
            return value
        if typ.kind == "float":
            return round(rng.uniform(low, high), 8)
        if high-low > 1024 and rng.random() < .75:
            centre = rng.choice(obs)
            return rng.randint(max(int(low), int(centre-span)), min(int(high), int(centre+span)))
        return rng.randint(int(low), int(high))
    if typ.kind == "bool":
        return not value
    if typ.kind == "string":
        # Preserve observed lexical tokens in some proposals. Character-level
        # edits alone almost never produce a valid member of a word vocabulary
        # (e.g. sort_numbers). The same sanitizer/reference checks still apply.
        words = sorted({word for text in observations if isinstance(text, str) for word in text.split()})
        if words and any(isinstance(text, str) and " " in text for text in observations) and rng.random() < .5:
            return " ".join(rng.choice(words) for _ in range(rng.randint(1, 12)))
        if not value:
            return rng.choice(["a", "0", " "])
        chars = sorted(set("".join(v for v in observations if isinstance(v, str)))) or list(value)
        result = list(value)
        operation = rng.randrange(4)
        at = rng.randrange(len(result))
        if operation == 0 and len(result) > 1:
            del result[at]
        elif operation == 1 and len(result) < 128:
            result.insert(at, rng.choice(chars))
        elif operation == 2:
            rng.shuffle(result)
        else:
            result[at] = rng.choice(chars)
        return "".join(result)
    if typ.kind == "list":
        element = dict(typ.members)["data"][:-1]
        result = copy.deepcopy(value)
        obs = [x for v in observations if isinstance(v, list) for x in v]
        if len(result)>1 and rng.random()<.3:
            rng.shuffle(result)
            return result
        if result:
            at = rng.randrange(len(result))
            result[at] = mutate(result[at], element, registry, rng, obs)
            if rng.random() < .15:
                rng.shuffle(result)
        elif obs:
            result.append(copy.deepcopy(rng.choice(obs)))
        return result
    if typ.kind == "tuple":
        result = copy.deepcopy(value)
        at = rng.randrange(len(result))
        result[at] = mutate(result[at], typ.members[at][1], registry, rng,
                            [v[at] for v in observations])
        return result
    if typ.kind == "dict":
        result = copy.deepcopy(value)
        if result:
            key = rng.choice(sorted(result))
            if rng.random() < .5:
                changed = mutate(key, "char*", registry, rng, [k for d in observations for k in d])
                if changed not in result:
                    result[changed] = result.pop(key)
            else:
                vt = dict(typ.members)["values"][:-1]
                result[key] = mutate(result[key], vt, registry, rng,
                                     [v for d in observations for v in d.values()])
        return result
    result = copy.deepcopy(value)
    tag = result["tag"]
    if tag in (1, 2, 3, 4):
        field, child = {1: ("integer", "int64_t"), 2: ("integer", "int64_t"),
                        3: ("real", "double"), 4: ("string", "char*")}[tag]
        result[field] = mutate(result[field], child, registry, rng,
                                [v[field] for v in observations if v.get("tag") == tag])
        if tag == 1:
            result[field] = int(bool(result[field]))
    elif tag in (5, 6, 7) and result["items"]:
        at = rng.randrange(len(result["items"]))
        item = result["items"][at]
        result["items"][at] = mutate(item, "he_value", registry, rng, [item])
    return result


def candidates(sample, rng, n):
    registry, returned, params = signature(sample)
    seeds = original_inputs(sample)
    for _ in range(n):
        row = copy.deepcopy(rng.choice(seeds))
        positions = range(len(params)) if rng.random() < .25 else [rng.randrange(len(params))]
        for i in positions:
            row[i] = mutate(row[i], params[i], registry, rng, [seed[i] for seed in seeds])
        yield row


_PRELUDE = r'''
#include <stdio.h>
#include <inttypes.h>
#include <errno.h>
static void dchl_string(const char *s) {
    if(!s) exit(91);
    putchar('"');
    size_t n=0;
    for(const unsigned char *p=(const unsigned char*)s;*p;p++) {
        if(++n>1048576) exit(92);
        if(*p=='"'||*p=='\\') {putchar('\\');putchar(*p);}
        else if(*p<32) printf("\\u%04x",(unsigned)*p);
        else putchar(*p);
    }
    putchar('"');
}
static void dchl_limit(size_t n) { if(n>4096) exit(93); }
'''


def emitters(registry):
    def fn(name):
        return "dchl_emit_" + re.sub(r"\W", "_", name)
    code = [_PRELUDE]
    for name in registry:
        code.append(f"static void {fn(name)}({name} v);")
    for name, typ in registry.items():
        if typ.kind == "bool":
            body = 'fputs(v?"true":"false",stdout);'
        elif typ.kind == "int":
            body = 'printf("%" PRId64,v);'
        elif typ.kind == "float":
            body = 'if(!isfinite(v)) exit(94); printf("%.17g",v);'
        elif typ.kind == "string":
            body = 'dchl_string(v);'
        elif typ.kind == "list":
            element = dict(typ.members)["data"][:-1]
            body = f"dchl_limit(v.length); putchar('['); for(size_t i=0;i<v.length;i++){{if(i)putchar(','); {fn(element)}(v.data[i]);}} putchar(']');"
        elif typ.kind == "tuple":
            body = "putchar('[');" + "".join(("putchar(',');" if i else "") + f"{fn(t)}(v.{k});" for i, (k, t) in enumerate(typ.members)) + "putchar(']');"
        elif typ.kind == "dict":
            vt = dict(typ.members)["values"][:-1]
            body = f"dchl_limit(v.length);putchar('{{');for(size_t i=0;i<v.length;i++){{if(i)putchar(',');dchl_string(v.keys[i]);putchar(':');{fn(vt)}(v.values[i]);}}putchar('}}');"
        else:
            body = r'''
switch(v.tag) {
case 0: fputs("null",stdout);break;
case 1: case 2: printf("%" PRId64,v.integer);break;
case 3: if(!isfinite(v.real))exit(94);printf("%.17g",v.real);break;
case 4: dchl_string(v.string);break;
case 5: case 6: case 7:
 dchl_limit(v.length);
 fputs(v.tag==5?"{\"list\":[":v.tag==6?"{\"tuple\":[":"{\"dict\":[",stdout);
 for(size_t i=0;i<v.length;i++) {
  if(i)putchar(',');
  if(v.tag==7){putchar('[');dchl_emit_he_value(v.keys[i]);putchar(',');}
  dchl_emit_he_value(v.items[i]);if(v.tag==7)putchar(']');
 }
 fputs("]}",stdout);break;
default:exit(95);
}'''
        code.append(f"static void {fn(name)}({name} v){{{body}}}")
    return "\n".join(code), fn


def driver(sample, inputs, candidate=None):
    from decomplite.humaneval_support.candidate import assemble
    from decomplite.evaluate import rename_function
    registry, returned, params = signature(sample)
    source = sample.source_path.read_text(encoding="utf-8")
    if candidate is not None:
        source = assemble(source, sample.function or sample.name,
                          rename_function(candidate, sample.function or sample.name))
    helpers, fn = emitters(registry)
    main = ["int main(int argc,char**argv){if(argc!=2)return 96;switch(strtol(argv[1],NULL,10)){"]
    for i, values in enumerate(inputs):
        if len(values) != len(params):
            raise ValueError("hidden input arity mismatch")
        args = ",".join(literal(v, t, registry) for v, t in zip(values, params))
        main.append(f"case {i}:{{{returned} result={sample.function or sample.name}({args});{fn(returned)}(result);putchar('\\n');return 0;}}")
    main.append("default:return 97;}}")
    return source + "\n" + helpers + "\n" + "\n".join(main)


def build(sample, work, inputs, *, candidate=None, sanitized=False):
    from decomplite import build as B
    path = work / "hidden-driver.c"
    path.write_text(driver(sample, inputs, candidate), encoding="utf-8")
    binary = work / ("reference-san.x" if sanitized else "program.x")
    flags = ["-fsanitize=address,undefined", "-fno-sanitize-recover=all", "-fno-omit-frame-pointer"] if sanitized else []
    compile_c([B.toolchain().cc, "-std=c11", "-w", "-UNDEBUG", *sample.cflags, "-O0", path,
               *flags, "-o", binary, "-lm"], work)
    return binary


def execute(binary, work, index, timeout):
    raw, status = run([binary, index], work, timeout)
    if status != "ok":
        return None, status
    try:
        return ordered_output(decode_output(raw)), "ok"
    except (ValueError, UnicodeError):
        return None, "invalid_output"


def ordered_output(value):
    """Dynamic dictionaries, like the frozen C equality helper, ignore key order."""
    if isinstance(value, list):
        return [ordered_output(v) for v in value]
    if isinstance(value, dict):
        result = {k: ordered_output(v) for k, v in value.items()}
        if set(result) == {"dict"}:
            result["dict"] = sorted(result["dict"], key=lambda pair: canonical(pair[0]))
        return result
    return value
