 void sub_116e(double *x, int n, double *r) {
    int i;
    r[0] = -1.0;
    r[1] = -1.0;
    for (i = 0; i < n; i++) {
        if (x[i] > r[1]) {
            r[1] = x[i];
            r[0] = i;
        }
    }
}
