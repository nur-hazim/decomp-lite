void FUN_00101100(int n, double *a, double *b, double *c, double *alpha, double *beta, double *gamma)
{
    int i;
    for (i = 0; i < 3; i++) {
        if (i < n) {
            a[i] = alpha[i];
            b[i] = beta[i];
            c[i] = gamma[i];
        } else {
            a[i] = 0.0;
            b[i] = 1.0;
            c[i] = 1.0;
        }
    }
}
