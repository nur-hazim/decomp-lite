 struct Assistant sub_1120(double *x, size_t n) {
    size_t i;
    double min, max, *y;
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
    assistant.data = (double *)calloc(n, sizeof(double));
    if (assistant.data == NULL) {
        assistant.size = 0;
        return assistant;
    }
    y = assistant.data;
    if (max - min == 0) {
        for (i = 0; i < n; i++) {
            y[i] = 0;
        }
    } else {
        for (i = 0; i < n; i++) {
            y[i] = (x[i] - min) / (max - min);
        }
    }
    return assistant;
}
