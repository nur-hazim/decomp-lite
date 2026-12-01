void sub_10f9(double *x, int *n, double *y, int *m, double *z)
{
    int i, j;
    double tmp;

    *z = 0.0;
    for (i = 0; i < *m; i++) {
 tmp = 0.0;
 for (j = 0; j < *n; j++) {
     if (y[i] < x[j]) {
  tmp += 1.0;
     }
 }
 *z += tmp / (double) *m;
    }
    *z /= (double) *n;
    return;
}
