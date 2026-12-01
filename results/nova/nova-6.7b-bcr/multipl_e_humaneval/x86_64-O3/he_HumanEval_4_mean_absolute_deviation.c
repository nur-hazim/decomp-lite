double func0(double *v, size_t n) {
    double sum = 0;
    double avg = mean(v, n);
    for (size_t i = 0; i < n; i++)
        sum += fabs(v[i] - avg);
    return sum / n;
}
