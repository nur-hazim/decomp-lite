void sub_116e(double *a, int *b, int *c, double *d, int *e, int *f, int g, int h, int *i, double *j)
{
    double sum = 0;
    int ii, jj;
    for (ii = c[g] - 1, jj = f[h] - 1; ii < c[g + 1] - 1 && jj < f[h + 1] - 1; ii++, jj++) {
        if (b[ii] == e[jj]) {
            sum += a[ii] * d[jj];
            *i = 1;
        } else if (b[ii] < e[jj]) {
            ii++;
        } else {
            jj++;
        }
    }
    *j = sum;
}
