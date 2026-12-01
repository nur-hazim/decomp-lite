 struct Assistant sub_1119(double *x, size_t n) {
    size_t i;
    char **y;
    struct Assistant as;
    if (n == 0) {
        as.s = NULL;
        as.n = 0;
        return as;
    }
    y = malloc(n * sizeof(char *));
    if (y == NULL) {
        as.s = NULL;
        as.n = 0;
        return as;
    }
    for (i = 0; i < n; i++) {
        if (x[i] >= 100000000000000.0) {
            y[i] = "100000000000000+";
        } else if (x[i] >= 10000000000000.0) {
            y[i] = "10000000000000+";
        } else if (x[i] >= 1000000000000.0) {
            y[i] = "1000000000000+";
        } else if (x[i] >= 100000000000.0) {
            y[i] = "100000000000+";
        } else if (x[i] >= 10000000000.0) {
            y[i] = "10000000000+";
        } else if (x[i] >= 1000000000.0) {
            y[i] = "1000000000+";
        } else if (x[i] >= 100000000.0) {
            y[i] = "100000000+";
        } else if (x[i] >= 10000000.0) {
            y[i] = "10000000+";
        } else if (x[i] >= 1000000.0) {
            y[i] = "1000000+";
        } else if (x[i] >= 100000.0) {
            y[i] = "100000+";
        } else if (x[i] >= 10000.0) {
            y[i] = "10000+";
        } else if (x[i] >= 100.0) {
            y[i] = "100+";
        } else if (x[i] >= 10.0) {
            y[i] = "10+";
        } else if (x[i] >= 0.0) {
            y[i] = "+";
        } else {
            y[i] = "0";
        }
    }
    as.s = y;
    as.n = n;
    return as;
}
