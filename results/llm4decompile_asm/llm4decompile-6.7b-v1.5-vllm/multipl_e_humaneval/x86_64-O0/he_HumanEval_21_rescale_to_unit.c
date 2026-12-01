struct vector sub_1119(struct vector x) {
    size_t i, j;
    size_t n = x.size;
    if (n == 0) {
        struct vector v = {NULL, 0};
        return v;
    }
    double min = x.data[0];
    double max = x.data[0];
    for (i = 1; i < n; i++) {
        if (x.data[i] < min) {
            min = x.data[i];
        }
        if (x.data[i] > max) {
            max = x.data[i];
        }
    }
    double range = max - min;
    double *data = malloc(n * sizeof(double));
    if (data == NULL) {
        struct vector v = {NULL, 0};
        return v;
    }
    for (j = 0; j < n; j++) {
        if (range == 0) {
            data[j] = 0;
        } else {
            data[j] = (x.data[j] - min) / range;
        }
    }
    struct vector v = {data, n};
    return v;
}
