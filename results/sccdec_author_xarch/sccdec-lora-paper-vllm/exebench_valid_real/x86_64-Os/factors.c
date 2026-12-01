 int sub_10f9(int n, int *a) {
    int i = 0;
    int j;
    int k;
    int m;
    int t;
    int u;
    int v;
    int w;
    int x;
    int y;
    int z;
    int A[13] = {53, 47, 43, 41, 37, 31, 29, 23, 19, 17, 13, 11, 7};
    for (j = 0; j < 13; j++) {
        t = n / A[j];
        if (t == 0) {
            a[i] = A[j];
            i++;
        } else {
            n = t;
        }
    }
    if (n > 1) {
        for (j = 13; j < 100; j += 6) {
            t = n / j;
            if (t == 0) {
                a[i] = j;
                i++;
            } else {
                n = t;
            }
        }
    }
    return i;
}
