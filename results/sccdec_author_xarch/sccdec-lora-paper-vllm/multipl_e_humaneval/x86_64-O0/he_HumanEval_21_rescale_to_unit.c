 struct Vector sub_1119(struct Vector x) {
    size_t i;
    size_t n;
    double min;
    double max;
    double range;
    size_t j;
    double* data;
    struct Vector result;
    n = x.size;
    if (n == 0) {
        result.data = 0;
        result.size = 0;
        return result;
    }
    min = x.data[0];
    max = x.data[0];
    for (i = 1; i < n; ++i) {
        if (x.data[i] < min) {
            min = x.data[i];
        }
        if (x.data[i] > max) {
            max = x.data[i];
        }
    }
    range = max - min;
    data = (double*)malloc(n * sizeof(double));
    if (data == 0) {
        result.data = 0;
        result.size = 0;
        return result;
    }
    for (j = 0; j < n; ++j) {
        if (range == 0) {
            data[j] = 0;
        }
        else {
            data[j] = (x.data[j] - min) / range;
        }
    }
    result.data = data;
    result.size = n;
    return result;
}
