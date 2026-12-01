double func0(double *v, size_t n) {
    double sum = 0;
    for (size_t i = 0; i < n; i++)
        sum += v[i];
    double avg = sum / n;
    double err = 0;
    for (size_t i = 0; i < n; i++)
        err += fabs(v[i] - avg);
    return err / n;
}
