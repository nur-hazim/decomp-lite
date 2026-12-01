 void find_nearest_neighbor(double *x, int n, double x0, double x1, int *i0, int *i1) {
    int i, found0, found1;
    if (n == 0) {
        *i0 = 0;
        *i1 = -1;
        return;
    }
    found0 = 0;
    found1 = 0;
    for (i = 0; i < n; i++) {
        if (x[i] >= x0 && !found0) {
            *i0 = i;
            found0 = 1;
        }
        if (x[i] <= x1 && !found1) {
            *i1 = i - 1;
            found1 = 1;
        }
        if (found0 && found1) {
            break;
        }
    }
    if (!found0) {
        *i0 = 0;
    }
    if (!found1) {
        *i1 = n - 1;
    }
}
