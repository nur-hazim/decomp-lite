 void sub_10f9(double *x, int n, double *min) {
    int i;
    *min = x[0];
    for (i = 1; i < n; i++) {
        if (x[i] < *min) {
            *min = x[i];
        }
    }
}
