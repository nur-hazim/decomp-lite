void calculate_sum_and_scale(int a, int b, int *sum_out, double *scaled_out) {
    int sum = a + b;
    *sum_out = sum;
    *scaled_out = (double)sum * 2000.0;
}
