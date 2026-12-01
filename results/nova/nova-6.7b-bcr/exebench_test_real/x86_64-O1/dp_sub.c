void func0(int a[], int b[], int n) {
    int i, j;
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (a[i] < a[j]) {
                if (b[j] >= b[i])
                    b[i] = b[j] + 1;
            }
        }
    }
}
