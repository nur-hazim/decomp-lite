void func0(double *a, int *n, int *k) {
    int i, j, l;
    int b[*n];
    for (i = 0; i < *n; i++) {
        b[i] = i;
        for (j = 0; j < i; j++) {
            if (b[j] == i) {
                b[i] = j;
                break;
            }
        }
        for (l = i + 1; l < *n; l++) {
            if (a[i] - a[l] < 0)
                break;
            if (a[i] - a[l] == 0) {
                (*k)--;
                b[l] = i;
            }
        }
    }
}
