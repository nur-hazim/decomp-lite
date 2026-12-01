void calculate_averages(double *results, double *data, int n) {
    double sum1 = 0.0;
    double sum2 = 0.0;

    for (int i = 0; i < 2 * n; i += 2) {
        sum1 += data[i];
        sum2 += data[i + 1];
    }

    results[0] = sum1 / (double)n;
    results[1] = sum2 / (double)n;
}
