 struct Assistant sub_1120(double *x, size_t n) {
    size_t i;
    double min, max, *y;
    struct Assistant assistant;
    if (n == 0) {
        assistant.n = 0;
        assistant.y = NULL;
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
    assistant.n = n;
    assistant.y = malloc(n * sizeof(double));
    if (assistant.y == NULL) {
        assistant.n = 0;
        return assistant;
    }
    for (i = 0; i < n; i++) {
        assistant.y[i] = (x[i] - min) / (max - min);
    }
    return assistant;
}
