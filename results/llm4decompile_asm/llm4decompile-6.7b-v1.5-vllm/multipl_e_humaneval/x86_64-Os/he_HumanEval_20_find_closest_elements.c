double sub_10f9(double *x, size_t n) {
    double min = 0.0;
    double max = 0.0;
    for (size_t i = 0; i < n; i++) {
        if (i == 0) {
            min = x[i];
            max = x[i];
        } else {
            if (x[i] - x[i - 1] < 0.0) {
                min = x[i - 1];
                max = x[i];
            } else {
                min = x[i];
                max = x[i - 1];
            }
        }
    }
    return min;
}
