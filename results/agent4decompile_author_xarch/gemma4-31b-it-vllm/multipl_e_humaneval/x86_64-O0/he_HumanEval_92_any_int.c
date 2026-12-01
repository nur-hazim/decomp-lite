#include <stdbool.h>
#include <stdint.h>

typedef struct he_value {
    int tag;
    union {
        int64_t integer;
        double real;
    };
} he_value;

bool he_HumanEval_92_any_int(he_value a, he_value b, he_value c) {
    if (a.tag == 2 && b.tag == 2 && c.tag == 2) {
        int64_t va = a.integer;
        int64_t vb = b.integer;
        int64_t vc = c.integer;
        if ((va + vb == vc) || (va + vc == vb) || (vb + vc == va)) {
            return true;
        }
    }
    return false;
}
