#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <assert.h>

/* he_value tags: 0=None, 1=bool, 2=int, 3=float, 4=UTF-8 string,
   5=list, 6=tuple, 7=dict (parallel keys/items). */
typedef struct he_value he_value;
struct he_value {
    int tag; int64_t integer; double real; char *string;
    size_t length; he_value *items; he_value *keys;
};

static uint64_t mul_mod(uint64_t a, uint64_t b, uint64_t m) {
    uint64_t res = 0;
    a %= m;
    while (b > 0) {
        if (b & 1) {
            res = (res + a);
            if (res >= m) res -= m;
        }
        a = (a + a);
        if (a >= m) a -= m;
        b >>= 1;
    }
    return res;
}

int64_t he_HumanEval_49_modp(int64_t he_arg_0, int64_t he_arg_1) {
    if (he_arg_1 <= 0) return 0;
    if (he_arg_1 == 1) return 0;
    if (he_arg_0 < 0) return 0;

    uint64_t n = (uint64_t)he_arg_0;
    uint64_t p = (uint64_t)he_arg_1;
    uint64_t res = 1 % p;
    uint64_t base = 2 % p;

    while (n > 0) {
        if (n & 1) {
            res = mul_mod(res, base, p);
        }
        base = mul_mod(base, base, p);
        n >>= 1;
    }

    return (int64_t)res;
}