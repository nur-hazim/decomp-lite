 int sub_1160(float *a, float *b, size_t n, size_t m) {
    size_t i;
    for (i = 0; i < n * m; i++) {
        if (a[i] != b[i]) {
            return 0;
        }
    }
    return 1;
}
