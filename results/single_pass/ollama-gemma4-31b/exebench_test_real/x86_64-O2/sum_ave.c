double scale_factor = 2000.0;

void calculate_sum_and_scale(int a, int b, int *out_sum, double *out_scaled_sum) {
    int sum = a + b;
    *out_sum = sum;
    *out_scaled_sum = (double)sum * scale_factor;
}
