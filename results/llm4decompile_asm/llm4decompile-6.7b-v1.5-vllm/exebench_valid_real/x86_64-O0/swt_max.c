void sub_10f9(double *x, int n, double *y)
{
    int i;
    *y = x[0];
    for (i = 1; i < n; i++) {
        if (x[i] > *y) {
            *y = x[i];
        }
    }
}
