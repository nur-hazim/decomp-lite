#include <stdint.h>

struct Result {
    int32_t product;
    int32_t adjusted_product;
};

extern double g_offset;
extern double g_scale;

void compute_adjusted_product(int32_t a, int32_t b, struct Result *res) {
    int32_t masked_prod = (a * b) & 0x7FFFFFFF;
    double dbl_prod = (double)a * (double)b;

    res->product = masked_prod;

    if (masked_prod <= 0x3FFFFFFF) {
        dbl_prod += g_offset;
    } else {
        dbl_prod -= g_offset;
    }
    dbl_prod *= g_scale;

    res->adjusted_product = (int32_t)dbl_prod;
}
