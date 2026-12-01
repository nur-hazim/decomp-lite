void calculate_determinant_and_product(int a, int b, int c, int d, int *out1, int *out2) {
    *out1 = (a * d) - (c * b);
    *out2 = d * b;
}
