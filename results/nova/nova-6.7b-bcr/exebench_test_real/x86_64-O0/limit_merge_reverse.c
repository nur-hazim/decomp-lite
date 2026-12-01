void func0(int *a, int *b, int l, int r, int c, int d) {
    int i, j, k, t;
    i = l;
    j = r;
    k = d;
    while (k > 0) {
        while (i <= l && j >= r) {
            if (a[i] >= a[j]) {
                b[j] = a[i];
                i--;
            } else {
                b[j] = a[j];
                j--;
            }
            k--;
        }
        while (i <= l) {
            b[j] = a[i];
            j--;
            k--;
        }
        while (j >= r) {
            b[j] = a[j];
            j--;
            k--;
        }
    }
}
