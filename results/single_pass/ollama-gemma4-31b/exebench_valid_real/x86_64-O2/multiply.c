#include <stdint.h>

extern double constants[];

void calculate_product_metrics(int a, int b, int *out) {
    int product = a * b;
    out[0] = product & 0x7fffffff;

    double d_product = (double)a * (double)b;

    if ((product & 0x40000000) == 0) {
        d_product = (d_product + constants[0]) * constants[1];
    } else {
        d_product = (d_product - constants[2]) * constants[3];
    }

    out[1] = (int)d_product;
}
