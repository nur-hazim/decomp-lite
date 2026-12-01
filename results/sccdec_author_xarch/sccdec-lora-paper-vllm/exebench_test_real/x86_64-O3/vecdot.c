 void sub_1160(double *ret, double *a, double *b, size_t n) {
    size_t i;
    *ret = 0;
    for (i = 0; i < n; i++) {
        *ret += a[i] * b[i];
    }
}
