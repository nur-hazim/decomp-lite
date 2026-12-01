void find_min(const double *src, int n, double *dest) {
    *dest = src[0];
    for (int i = 1; i < n; i++) {
        if (src[i] < *dest) {
            *dest = src[i];
        }
    }
}
