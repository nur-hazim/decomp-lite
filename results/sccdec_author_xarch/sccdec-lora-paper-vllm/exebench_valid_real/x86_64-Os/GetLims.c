 void sub_10f9(double *x, int n, int *a, int *b, double *c, double *d) {
    int i, j, k;
    double y;
    if (n == 0) {
        *a = 0;
        *b = -1;
        return;
    }
    j = 0;
    k = 0;
    y = x[0];
    for (i = 0; i < n; i++) {
        if (x[i] >= y) {
            y = x[i];
            j = i;
            k = 0;
        } else if (k == 0 && x[i] <= y) {
            y = x[i];
            k = i;
        }
    }
    if (j == 0 && k == 0) {
        *a = 0;
        *b = n - 1;
    } else {
        *a = j;
        *b = k;
    }
}
