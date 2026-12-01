 double stddev(double *data, size_t n) {
    size_t i;
    double sum = 0.0;
    double mean;
    double sum_deviation = 0.0;

    for (i = 0; i < n; i++) {
        sum += data[i];
    }
    mean = sum / n;
    for (i = 0; i < n; i++) {
        sum_deviation += fabs(data[i] - mean);
    }
    return sum_deviation / n;
}
