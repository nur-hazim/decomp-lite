double *normalize(double *vector, size_t length) {
    double min = vector[0], max = vector[0];
    for (size_t i = 1; i < length; i++) {
        if (vector[i] < min) min = vector[i];
        if (vector[i] > max) max = vector[i];
    }
    double *result = calloc(length, sizeof(double));
    if (result == NULL) return NULL;
    double diff = max - min;
    if (diff == 0) return result;
    for (size_t i = 0; i < length; i++)
        result[i] = (vector[i] - min) / diff;
    return result;
}
