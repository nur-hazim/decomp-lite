 int sub_10f9(double *x, long n, double a) {
    long i;
    for (i = 0; i < n; i++) {
        if (x[i] > a) {
            x[i] = a;
        }
    }
    return 0;
}
