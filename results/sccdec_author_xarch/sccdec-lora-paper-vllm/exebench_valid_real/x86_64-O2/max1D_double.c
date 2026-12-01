 void sub_1160(double *x, int n, double *res) {
    int i;
    res[0] = -1.0;
    res[1] = -1.0;
    for (i = 0; i < n; i++) {
        if (x[i] > res[1]) {
            res[0] = i;
            res[1] = x[i];
        }
    }
}
