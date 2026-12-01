void func0(int *a, int n, int i, int j, int k, int *p) {
    int l = 0, m = 0;
    if (a[i] < k) {
        l++;
        for (i = i + 1; i <= n; i++) {
            if (a[i] > j) {
                m++;
                break;
            } else if (a[i] < j) {
                continue;
            } else {
                m++;
                break;
            }
        }
    } else {
        m = n;
        l = 0;
    }
    p[0] = l;
    p[1] = m;
}
