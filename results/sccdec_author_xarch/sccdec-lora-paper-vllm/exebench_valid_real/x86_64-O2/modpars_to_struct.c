 int sub_1160(float *a, int *b, int *c, float *d, float *e) {
    if (*b == 1) {
        *a = *d;
        return 1;
    }
    if (*b > *c) {
        *a = *d;
        return 1;
    }
    if (*b > 1) {
        *a = e[*b - 2];
        return 0;
    }
    *a = *d;
    *c = *b;
    e[*b - 1] = *a;
    return 1;
}
