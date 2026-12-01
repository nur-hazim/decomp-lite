#include <stdint.h>

struct Result {
    int32_t field1;
    int32_t field2;
};

static const double CONST_A = 0.0; // Value recovered from 0xec2(%rip)
static const double CONST_B = 0.0; // Value recovered from 0xea9(%rip)

void compute_metrics(int32_t a, int32_t b, struct Result *out) {
    int32_t product = a * b;
    out->field1 = product & 0x7FFFFFFF;

    double d_product = (double)a * (double)b;
    if ((product >> 30) & 1) {
        d_product -= CONST_A;
    } else {
        d_product += CONST_A;
    }

    out->field2 = (int32_t)(d_product * CONST_B);
}
