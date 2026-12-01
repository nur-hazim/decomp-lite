void func0(double *x, double *y, int *h, double *v, char *s, int *m) {
    int i;
    float f;

    i = *x / (360.0 / 24.0) / 15.0;
    if (i > 23)
        i -= 24;
    *h = i;
    f = (i - *h) * 15.0;
    *v = (1.0 - f) * *y + f * *x;
    if (*h < 24)
        *h += 24;
    if (*y < 0) {
        *s = '-';
        *y = -*y;
    } else
        *s = '+';
    i = *y / (360.0 / 360.0) / 60.0;
    *m = i;
    f = (i - *m) * 60.0;
    *y = f * *y;
}
