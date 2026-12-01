void func0(int *a, int *b, int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j >= 0; j--) {
            if (a[i + 1] < a[j]) {
                if (b[i + 1] < b[j] + 1) {
                    b[i + 1] = b[j] + 1;
                }
            }
        }
    }
}
