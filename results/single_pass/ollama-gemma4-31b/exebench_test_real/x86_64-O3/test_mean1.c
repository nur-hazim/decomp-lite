void calculate_average(double *result, double *data, int n) {
    if (n <= 0) {
        result[0] = 0.0 / n;
        result[1] = 0.0 / n;
        return;
    }

    double sum0 = 0.0;
    double sum1 = 0.0;

    for (int i = 0; i < n; i++) {
        sum0 += data[2 * i];
        sum1 += data[2 * i + 1];
    }

    result[0] = sum0 / n;
    result[1] = sum1 / n;
}
