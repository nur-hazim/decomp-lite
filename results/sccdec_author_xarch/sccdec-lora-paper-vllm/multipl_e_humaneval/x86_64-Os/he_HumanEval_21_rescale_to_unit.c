 struct Assistant sub_1119(double *x, size_t n) {
    double min, max;
    size_t i;
    double *y;
    struct Assistant assistant;
    if (n == 0) {
        assistant.size = 0;
        assistant.data = NULL;
        return assistant;
    }
    min = x[0];
    max = x[0];
    for (i = 1; i < n; i++) {
        if (x[i] < min) {
            min = x[i];
        }
        if (x[i] > max) {
            max = x[i];
        }
    }
    assistant.size = n;
    assistant.data = (double *)malloc(n * sizeof(double));
    if (assistant.data == NULL) {
        assistant.size = 0;
        return assistant;
    }
    for (i = 0; i < n; i++) {
        assistant.data[i] = (x[i] - min) / (max - min);
    }
    return assistant;
}
