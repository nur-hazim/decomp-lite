 void sub_10f9(double *x, int n, double *a, double *b, double *c, double *d) {
    int i, flag1, flag2;
    if (n == 0) {
        *a = 0;
        *b = -1;
        return;
    }
    flag1 = 0;
    flag2 = 0;
    for (i = 0; i < n; i++) {
        if (x[i] >= *c && flag1 == 0) {
            *a = i;
            flag1 = 1;
        }
        if (x[i] <= *d && flag2 == 0) {
            *b = i;
            flag2 = 1;
        }
        if (flag1 == 1 && flag2 == 1) {
            return;
        }
    }
    if (flag1 == 0) {
        *a = 0;
        *b = -1;
    }
    if (flag2 == 0) {
        *b = n - 1;
    }
}
