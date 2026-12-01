#include <stdbool.h>
#include <stdint.h>

typedef struct {
    int tag;
    union {
        int64_t integer;
        double real;
    };
} he_value;

bool he_HumanEval_92_any_int(he_value v1, he_value v2, he_value v3) {
    if (v1.tag == 2 && v2.tag == 2 && v3.tag == 2) {
        int64_t a = v1.integer;
        int64_t b = v2.integer;
        int64_t c = v3.integer;
        if ((a + b == c) || (a + c == b) || (b + c == a)) {
            return true;
        }
    }
    return false;
}
