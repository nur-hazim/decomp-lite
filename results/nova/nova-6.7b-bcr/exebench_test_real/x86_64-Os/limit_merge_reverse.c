void func0(int *a, int *b, int p, int r, int q, int n) {
    int i, j, k;
    i = p;
    j = r;
    k = q;
    while (i <= r && j >= q && k <= n) {
        if (a[i] < a[j]) {
            b[k] = a[i];
            i++;
            k++;
        } else {
            b[k] = a[j];
            j--;
            k++;
        }
    }
    while (k <= n) {
        if (i > r) {
            b[k] = a[j];
            j--;
            k++;
        } else {
            b[k] = a[i];
            i++;
            k++;
        }
    }
}
