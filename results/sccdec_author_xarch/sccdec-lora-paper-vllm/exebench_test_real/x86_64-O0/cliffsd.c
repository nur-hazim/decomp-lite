 void sub_10f9(double *x, int *n, double *y, int *m, double *r)
{
    int i, j, k;
    *r = 0;
    for (i = 0; i < *m; i++) {
        k = 0;
        for (j = 0; j < *n; j++) {
            if (y[i] > x[j]) {
                k--;
            } else if (x[j] > y[i]) {
                k++;
            }
        }
        *r += (double) k / *m;
    }
    *r /= *n;
}
