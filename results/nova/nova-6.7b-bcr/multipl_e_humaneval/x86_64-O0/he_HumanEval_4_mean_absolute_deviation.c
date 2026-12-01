double func0(const double *values, size_t n) {
    if (n == 0)
        return 0.0;

    double sum = 0.0;
    for (size_t i = 0; i < n; ++i)
        sum += values[i];

    double mean = sum / (double)n;

    double sum_of_squares = 0.0;
    for (size_t i = 0; i < n; ++i)
        sum_of_squares += fabs(values[i] - mean);

    return sum_of_squares / (double)n;
}
