#include <stdint.h>

extern double constant_offset;
extern double constant_scale;

void calculate_product_metrics(int a, int b, int *result) {
    int product = a * b;
    result[0] = product & 0x7FFFFFFF;

    double d_product = (double)a * (double)b;

    if (!(product & 0x40000000)) {
        result[1] = (int)((d_product + constant_offset) * constant_scale);
    } else {
        result[1] = (int)((d_product - constant_offset) * constant_scale);
    }
}
