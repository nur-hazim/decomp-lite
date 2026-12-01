void calculate_sum_and_scaled(int a, int b, int *out_sum, double *out_scaled) {
    static const double SCALE_FACTOR = 2000.0;
    int sum = a + b;
    *out_sum = sum;
    *out_scaled = (double)sum * SCALE_FACTOR;
}
