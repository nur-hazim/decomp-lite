 void sub_10f9(double *x, int *n, double *y, int *m, double *r)
{
    int i, j;
    *r = 0.0;
    for (i = 0, j = 0; i < *m && j < *n; i++) {
        if (x[j] < y[i]) {
            j--;
        } else if (x[j] > y[i]) {
            j++;
        } else {
            *r += (double) j / (double) *m;
            j++;
        }
    }
    *r /= (double) *n;
}
