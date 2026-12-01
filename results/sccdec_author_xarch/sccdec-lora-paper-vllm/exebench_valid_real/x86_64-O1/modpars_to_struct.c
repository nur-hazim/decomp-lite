 int sub_112e(float *a, int *b, int *c, float *d, float *e) {
    if (*b == 1) {
        *a = *d;
        return 0;
    }
    if (*b > *c) {
        *a = *d;
        *c = *b;
        e[*b - 1] = *d;
        return 1;
    }
    if (*b > 1) {
        *a = e[*b - 2];
        return 0;
    }
    return 0;
}
