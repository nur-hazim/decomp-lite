uchar *sub_1119(double *x, size_t n) {
    double min, max, range;
    size_t i;
    double *y;
    if (n == 0)
        return NULL;
    min = x[0];
    max = x[0];
    for (i = 1; i < n; i++) {
        min = (((min) < (x[i])) ? (min) : (x[i]));
        max = (((max) > (x[i])) ? (max) : (x[i]));
    }
    range = max - min;
    y = (double *)malloc(n * sizeof(double));
    if (y == NULL)
        return NULL;
    for (i = 0; i < n; i++)
        y[i] = (range == 0.0) ? 0.0 : (x[i] - min) / range;
    return (uchar *)y;
}
