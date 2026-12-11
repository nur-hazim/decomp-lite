"""The approved ten HumanEval/NOVA format exceptions; never remove planned cells."""
import hashlib
import json
from pathlib import Path

REPO = "multipl_e_humaneval"
MODEL = "nova-6.7b-bcr"
COUNT = 10


def key(pipeline, model, repo, opt, name):
    return "/".join((pipeline, model, repo, opt, name))


def digest(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def from_audit(samples, incidents, *, parent=None):
    from decomplite import build as B
    from decomplite.humaneval_asserts import assertion_source
    by_name = {s.name: s for s in samples}
    entries = {}
    for name, proof in incidents.items():
        for incident in proof["incidents"]:
            if incident["stage"] != "nova_format":
                raise ValueError("only NOVA format incidents may become unsupported cells")
            sample = by_name[name]
            opt = incident["opt"]
            checked = next(c for c in proof["checked"] if c["opt"] == opt)
            tests, _, statements = assertion_source(sample)
            binary = B.build_dir(sample.repo, opt) / (sample.name + ".stripped.so")
            entry = dict(pipeline="nova", model=MODEL, repo=sample.repo, function=name, opt=opt,
                status="unsupported", execution_status="not_run", reason_code="nova_instruction_limit",
                reason=f"NOVA input has {incident['instructions']} instructions; original format limit is {incident['limit']}",
                instructions=incident["instructions"], limit=incident["limit"],
                source_sha256=digest(sample.source_path), binary_path=str(binary),
                binary_sha256=checked["binary_sha256"],
                tests_sha256=hashlib.sha256(tests.encode()).hexdigest(),
                original_assert_total=len(statements), hidden_assert_total=20)
            cell_key = key("nova", MODEL, sample.repo, opt, name)
            if cell_key in entries: raise ValueError("duplicate NOVA eligibility incident: " + cell_key)
            entries[cell_key] = entry
    policy = dict(schema=1, policy="ten-nova-format-cells-not-run", cells=entries)
    if parent is not None:
        policy.update(policy="follow-up-of-approved-nova-cells", parent=str(parent), parent_sha256=digest(parent))
    validate(policy)
    return policy


def validate(policy):
    entries = policy.get("cells", {})
    followup = policy.get("policy") == "follow-up-of-approved-nova-cells"
    if (policy.get("schema") != 1 or (not followup and policy.get("policy") != "ten-nova-format-cells-not-run")
            or (len(entries) > COUNT if followup else len(entries) != COUNT)):
        raise ValueError("unsupported policy must contain exactly the ten approved NOVA cells; review any changed count")
    if followup:
        parent = load(policy["parent"])
        if digest(policy["parent"]) != policy["parent_sha256"] or entries.keys() - parent["cells"].keys():
            raise ValueError("follow-up exceptions differ from the approved parent policy")
        for cell_key, entry in entries.items():
            if any(entry[k] != parent["cells"][cell_key][k] for k in
                   ("source_sha256", "tests_sha256", "original_assert_total", "hidden_assert_total")):
                raise ValueError("follow-up source/tests differ from the parent")
    for cell_key, entry in entries.items():
        if (entry.get("pipeline") != "nova" or entry.get("model") != MODEL or entry.get("repo") != REPO
                or entry.get("opt") not in ("O0", "O1", "O2", "O3", "Os")
                or entry.get("limit") != 256 or type(entry.get("instructions")) is not int
                or entry["instructions"] <= 256 or entry.get("reason_code") != "nova_instruction_limit"
                or entry.get("status") != "unsupported" or entry.get("execution_status") != "not_run"
                or type(entry.get("original_assert_total")) is not int or entry["original_assert_total"] < 1
                or entry.get("hidden_assert_total") != 20
                or cell_key != key("nova", MODEL, REPO, entry["opt"], entry["function"])):
            raise ValueError("unapproved unsupported-cell entry: " + cell_key)
    return policy


def load(path):
    return validate(json.loads(Path(path).read_text(encoding="utf-8")))


def lookup(policy, sample, opt, model, pipeline):
    if policy is None: return None
    entry = policy["cells"].get(key(pipeline.name, model, sample.repo, opt, sample.name))
    if entry is None: return None
    from decomplite.humaneval_asserts import assertion_source
    tests, _, statements = assertion_source(sample)
    if (digest(sample.source_path) != entry["source_sha256"]
            or digest(entry["binary_path"]) != entry["binary_sha256"]
            or hashlib.sha256(tests.encode()).hexdigest() != entry["tests_sha256"]
            or len(statements) != entry["original_assert_total"]):
        raise ValueError("unsupported-cell evidence changed; rerun preflight: " + sample.name + "/" + opt)
    return entry


def result_fields(entry, *, generated=False):
    return dict(support_status="unsupported" if entry else "supported",
                execution_status="not_run" if entry or not generated else "executed",
                unsupported_reason=entry["reason"] if entry else "")


def original_not_run(entry):
    total = entry["original_assert_total"]
    return dict(assert_total=total, assert_pass=0, assert_failed=0, assert_executed=0, assert_not_run=total,
                test_total=total, test_pass=0, test_passed=None,
                assertions=[dict(index=i, passed=False, status="not_run_unsupported") for i in range(total)])
