extern double SCALE_FACTOR;

void compute_sum_and_scale(int a, int b, int *sum_out, double *scaled_out) {
    int sum = a + b;
    *sum_out = sum;
    *scaled_out = (double)sum * SCALE_FACTOR;
}
