void sub_112c(int *a, int *b, int c) {
    int i, j;
    for (i = 0; i < c; i++) {
        for (j = i + 1; j < c; j++) {
            if (a[i] < a[j] && b[i] >= b[j]) {
                b[i]++;
            }
        }
    }
}
