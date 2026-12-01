double multiplier;

void calculate_sum_and_scaled(int a, int b, int *out_sum, double *out_scaled) {
    int sum = a + b;
    *out_sum = sum;
    *out_scaled = (double)sum * multiplier;
}
