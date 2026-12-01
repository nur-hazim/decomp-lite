void compute_values(int a, int b, int c, int d, int *out1, int *out2) {
    int res1 = a * d;
    int res2 = c * b;
    int res3 = d * b;

    *out1 = res1 - res2;
    *out2 = res3;
}
