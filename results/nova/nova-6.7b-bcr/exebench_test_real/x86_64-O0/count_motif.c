void func0(int *a, int n, int i, int j, int k, int *b) {
    int l, m = 0;
    for (l = i; l <= k; l++) {
        if (a[l] < j) {
            i++;
        } else {
            m++;
        }
    }
    b[0] = m;
    b[1] = i;
}
