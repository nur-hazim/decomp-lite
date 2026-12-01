void calculate_scaled_sum(double *data, double *accumulator, double *result) {
    *accumulator = 0.0;
    double sum = 0.0;
    for (int i = 0; i < 100; i++) {
        sum = *accumulator + data[i];
        *accumulator = sum;
    }
    *result = sum / 2000.0;
}
