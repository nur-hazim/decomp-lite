 void sub_1160(double *ret, double *a, double *b, long c) {
    long i;
    *ret = 0;
    for (i = 0; i < c; i++) {
        *ret += a[i] * b[i];
    }
}
