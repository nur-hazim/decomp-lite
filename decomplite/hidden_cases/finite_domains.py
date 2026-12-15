"""Explicit, source-bound exceptions to the requested twenty hidden inputs.

Only the accepted C implementations below have a reviewed finite positive
input domain small enough to require fewer cases. A sampler exhausting its
proposals is never a proof. Expected outputs still come from sanitized C runs.
"""
from functools import lru_cache
import math

from .common import canonical, sha

LIMIT = 2**63 - 1
SOURCES = {
    "he_HumanEval_106_f": "a1beda4c25c7c3b4ffaacfd5a9d4eb4e2b68f89e880c3cedab02a4d29760c6af",
    "he_HumanEval_139_special_factorial": "fdfb31b842e2e87dc85f90ca85acab50de2ab9fc8b75fa0e73f83cc07d93df40",
    "he_HumanEval_83_starts_one_ends": "fb1177db46d23bbae29e8948398a28a554f1425426a33d8ad05e0c704e8f0cc3",
    "he_HumanEval_39_prime_fib": "4f79677560636b3ea11b969494f357f1789268ff7abad3cab7b1ff2adfbbb75c",
}


def prime(n):
    # Exact integer trial division, no probabilistic primality dependency.
    if n < 2: return False
    if n % 2 == 0: return n == 2
    if n % 3 == 0: return n == 3
    for divisor in range(5, math.isqrt(n) + 1, 6):
        if n % divisor == 0 or n % (divisor + 2) == 0: return False
    return True


@lru_cache(maxsize=None)
def bounds(name):
    if name.endswith("_special_factorial"):
        factorial = product = 1
        n = 1
        while product * factorial * n <= LIMIT:
            factorial *= n
            product *= factorial
            n += 1
        return n - 1, "n > 0; product of factorials overflows int64_t first at n=9"
    if name.endswith("_starts_one_ends"):
        n = 2
        while 18 * 10**(n-2) <= LIMIT: n += 1
        return n - 1, "n > 0; 18 * 10**(n-2) overflows int64_t first at n=20"
    if name.endswith("_prime_fib"):
        a, b, count = 0, 1, 0
        while a + b <= LIMIT:
            a, b = b, a + b
            count += int(prime(b))
        return count, "positive ordinal; exhaustive primality checks of every Fibonacci number before int64_t addition overflows"
    if name.endswith("_106_f"):
        n = 2
        while math.factorial(n) <= LIMIT: n += 2
        return n - 1, "positive sizes (the frozen seed domain); the first overflowing even factorial is 22!"
    raise ValueError("unreviewed finite-domain rule")


def policy(sample, requested=20):
    if requested != 20 or sample.repo != "multipl_e_humaneval" or sample.name not in SOURCES:
        return None
    digest = sha(sample.source_path.read_bytes().replace(b"\r\n", b"\n"))
    if digest != SOURCES[sample.name]:
        raise ValueError("finite-domain reference changed; proof requires review: " + sample.name)
    from .humaneval import original_inputs
    seeds = original_inputs(sample)
    if any(len(row) != 1 or type(row[0]) is not int or row[0] < 1 for row in seeds):
        raise ValueError("finite-domain proof requires the frozen positive integer seed domain")
    maximum, explanation = bounds(sample.name)
    excluded = {canonical(row) for row in seeds}
    inputs = [[i] for i in range(1, maximum + 1) if canonical([i]) not in excluded]
    if not inputs:
        raise ValueError("finite domain has no unused inputs; cannot claim hidden coverage")
    return dict(protocol="proven-finite-domain-v1", source_sha256_lf=digest,
                lower=1, upper=maximum, domain_size=maximum, requested=requested,
                available=len(inputs), required=min(requested, len(inputs)),
                reason=explanation, inputs=inputs)


def required_count(sample, requested=20):
    proof = policy(sample, requested)
    return proof["required"] if proof else requested
