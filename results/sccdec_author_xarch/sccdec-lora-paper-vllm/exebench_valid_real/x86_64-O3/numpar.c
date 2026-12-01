 int sub_1180(double *x, int *n, int *k) {
    int i, j, m;
    int index[*n];
    double diff;
    m = -1;
    for (i = 0; i < *n; i++) {
        for (j = 0; j < m + 1; j++) {
            if (index[j] == i) {
                i++;
                break;
            }
        }
        if (i >= *n - 1) {
            break;
        }
        diff = x[i] - x[i + 1];
        if (diff < 0 || diff == 0) {
            m++;
            index[m] = i;
            *k = *k - 1;
        }
    }
    return m;
}
