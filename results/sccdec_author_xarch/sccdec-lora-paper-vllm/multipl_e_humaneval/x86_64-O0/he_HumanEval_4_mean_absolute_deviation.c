 double sub_10f9(double *x, size_t n) {
    if (n == 0)
        return 0;
    double sum = 0;
    for (size_t i = 0; i < n; i++)
        sum += x[i];
    double mean = sum / n;
    double sum_dev = 0;
    for (size_t i = 0; i < n; i++)
        sum_dev += fabs(x[i] - mean);
    return sum_dev / n;
}
