 double sub_10f9(double *x, size_t n) {
    size_t i;
    double sum = 0.0;
    double mean = 0.0;
    for (i = 0; i < n; i++) {
        sum += x[i];
    }
    mean = sum / n;
    sum = 0.0;
    for (i = 0; i < n; i++) {
        sum += fabs(x[i] - mean);
    }
    return sum / n;
}
