void find_max(const double *src, int n, double *dest) {
    double max = src[0];
    *dest = max;

    if (n <= 1) {
        return;
    }

    for (int i = 1; i < n; i++) {
        if (src[i] > max) {
            max = src[i];
            *dest = max;
        }
    }
}
