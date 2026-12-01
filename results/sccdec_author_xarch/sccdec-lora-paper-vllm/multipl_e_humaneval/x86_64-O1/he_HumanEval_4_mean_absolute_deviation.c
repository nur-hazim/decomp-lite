 double sub_10f9(double *x, size_t n) {
    double sum = 0;
    for (size_t i = 0; i < n; i++) {
        sum += x[i];
    }
    double mean = sum / n;
    double sum_deviation = 0;
    for (size_t i = 0; i < n; i++) {
        sum_deviation += fabs(x[i] - mean);
    }
    return sum_deviation / n;
}
