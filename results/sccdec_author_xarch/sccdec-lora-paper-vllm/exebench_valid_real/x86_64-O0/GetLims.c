 void sub_10f9(double *x, double a, double b, int n, int *i, int *j) {
    int k;
    double y;
    int flag1, flag2;
    flag1 = 0;
    flag2 = 0;
    if (n == 0) {
        *i = 0;
        *j = -1;
    } else {
        for (k = 0; k < n; k++) {
            y = x[k];
            if (y <= b && !flag1) {
                *i = 0;
                *j = -1;
                flag1 = 1;
                flag2 = 1;
            } else if (y >= a && !flag1) {
                *i = k;
                flag1 = 1;
            } else if (y <= b && !flag2) {
                *j = k - 1;
                flag2 = 1;
            }
        }
        if (!flag1) {
            *i = 0;
            *j = -1;
        } else if (!flag2) {
            *j = n - 1;
        }
    }
}
