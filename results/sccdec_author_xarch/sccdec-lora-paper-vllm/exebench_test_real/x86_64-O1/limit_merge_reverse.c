 void sub_112e(int *a, int *b, int l, int r, int m, int n) {
    int i, j, k;
    i = l;
    j = r;
    k = n - 1;
    while (i < r && j >= l && k > 0) {
        if (a[i] < a[j]) {
            b[k] = a[j];
            j--;
            k--;
        } else {
            b[k] = a[i];
            i++;
            k--;
        }
    }
    while (i < r && k > 0) {
        b[k] = a[i];
        i++;
        k--;
    }
    while (j >= l && k > 0) {
        b[k] = a[j];
        j--;
        k--;
    }
    while (k > 0) {
        b[k] = a[j];
        j--;
        k--;
    }
}
