 void sub_10f9(double *x, int n, double *r) {
    int i;
    *r = x[0];
    for (i = 1; i < n; i++) {
        if (x[i] > *r) {
            *r = x[i];
        }
    }
}
