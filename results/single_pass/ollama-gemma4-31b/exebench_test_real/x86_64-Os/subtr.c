void calculate_results(int a, int b, int c, int d, int *out1, int *out2) {
    int val1 = (a * d) - (c * b);
    int val2 = d * b;
    *out1 = val1;
    *out2 = val2;
}
