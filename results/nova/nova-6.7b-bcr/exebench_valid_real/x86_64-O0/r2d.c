static void func0(double *x, double *y, int *ix, double *frac,
                       char *c, int *dex, double *power, double *result) {
    char pm = '-';
    double x2, y2, x3, y3;
    int i;

    x2 = *x / (1.0 + (1.0 / (1.0 + (1.0 / (1.0 + (1.0 / *x))));
    y2 = x2 - 1.0;
    i = (int)y2;
    *ix = i;
    *frac = (y2 - i) * 100.0;
    if (*frac >= 0.5) {
        *ix = i + 1;
    }
    if (*ix > 23) {
        *ix -= 24;
    }
    if (*y < 0.0) {
        *c = pm;
        *y = -*y;
    } else {
        *c = '+';
    }
    x3 = *y / x2;
    *dex = (int)x3;
    y3 = x3 - *dex;
    *power = y3 * 100.0;
}
