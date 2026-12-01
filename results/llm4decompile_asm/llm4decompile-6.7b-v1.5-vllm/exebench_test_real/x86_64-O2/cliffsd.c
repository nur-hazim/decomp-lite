void
pca_distance(double *x, int *n, double *y, int *m, double *dist)
{
    int i, j, k, nn = *n, mm = *m;
    double d, dd;

    *dist = 0;
    for (i = 0; i < mm; i++) {
        dd = 0;
        for (j = 0; j < nn; j++) {
            d = x[j] - y[i];
            dd += (d < x[j]) - (d > x[j]);
        }
        *dist += dd / mm;
    }
    *dist /= nn;
}
