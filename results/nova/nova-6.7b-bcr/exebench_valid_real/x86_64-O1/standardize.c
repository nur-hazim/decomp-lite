void func0(int n, long double *x, long double *y, long double *z, long double *u,
         long double *v, long double *w) {
    int i;

    for (i = 0; i < 3; i++) {
        if (i < n) {
            x[i] = u[i];
            y[i] = v[i];
            z[i] = w[i];
        } else {
            x[i] = 0.0;
            y[i] = 1.0;
            z[i] = 1.0;
        }
    }
}
