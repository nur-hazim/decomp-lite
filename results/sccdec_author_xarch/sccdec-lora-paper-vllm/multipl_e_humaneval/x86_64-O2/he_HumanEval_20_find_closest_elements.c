 double *
minmax(double *data, size_t n)
{
    size_t i, j;
    double min, max, diff, diff_min;
    double *result;

    if (n == 0)
        return NULL;

    min = max = diff = diff_min = 0.0;
    for (i = 0; i < n-1; i++) {
        for (j = i+1; j < n; j++) {
            if (fabs(data[i] - data[j]) > diff_min) {
                diff_min = fabs(data[i] - data[j]);
                min = data[i];
                max = data[j];
            }
            if (data[i] > data[j]) {
                min = data[j];
                max = data[i];
            }
        }
    }
    result = malloc(2 * sizeof(double));
    result[0] = min;
    result[1] = max;
    return result;
}
