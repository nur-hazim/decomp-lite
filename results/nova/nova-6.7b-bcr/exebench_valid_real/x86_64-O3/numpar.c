void func0(double *a, int *n, int *k) {
    int i, j, l;
    int b[*n];
    for (i = 0; i < *n; i++) {
        b[i] = i;
        for (j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                for (l = i + 1; l < *n; l++) {
                    if (b[l] == i) {
                        b[l] = j;
                    }
                }
                (*k)--;
                break;
            }
        }
    }
}
