 double sub_10f9(double *x, size_t n) {
    double min = 0.0;
    double max = 0.0;
    for (size_t i = 0; i != n; ++i) {
        double a = x[i];
        double b = x[i + 1];
        double diff = a - b;
        if (diff < 0) {
            diff = -diff;
        }
        if (diff < min || i == 0) {
            min = diff;
            if (a < b) {
                max = b;
            } else {
                max = a;
            }
        }
    }
    return max;
}
