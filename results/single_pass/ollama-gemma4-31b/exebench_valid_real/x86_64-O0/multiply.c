extern double C1;
extern double C2;

void compute_product_metrics(int a, int b, int *out) {
    int masked_prod = (a * b) & 0x7FFFFFFF;
    double double_prod = (double)a * (double)b;

    out[0] = masked_prod;

    if (masked_prod <= 0x3FFFFFFF) {
        double_prod = (double_prod + C1) / C2;
    } else {
        double_prod = (double_prod - C1) / C2;
    }

    out[1] = (int)double_prod;
}
