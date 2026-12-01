void func0(double *x, double *y, int *h, double *v, char *s, int *m) {
    int i;
    float f;

    i = *x / (360.0 / 24.0) / 15.0;
    if (i > 23)
        i -= 24;
    *h = i;
    f = (i - *h) * 15.0;
    if (f > 0.75) {
        *h += 1;
        f -= 0.75;
    }
    f *= 360.0 / 24.0;
    f += 180.0;
    if (*h > 23)
        *h -= 24;
    if (*y < 0) {
        *s = '-';
        *y = -*y;
    } else
        *s = '+';
    i = *y / (360.0 / 360.0);
    *m = i;
    f = (i - *m) * 360.0 / 360.0;
    *v = f;
}
