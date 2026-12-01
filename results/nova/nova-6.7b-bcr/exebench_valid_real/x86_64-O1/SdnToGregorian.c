void func0(long long int n, int *h, int *m, int *s) {
    int i, j, k, l, p, q, r;
    long long int x;
    x = n - 1;
    if (x >= 0 && x <= 1439) {
        i = (x * 4) % 1440;
        j = (x * 4) / 1440;
        k = (j * 100) + (i / 60);
        i = i % 60;
        p = (i / 10);
        q = (i % 10);
        r = (p * 10) + q;
        if (r >= 10) {
            j = j + 1;
            r = r - 10;
        }
        if (k >= 4800) {
            k = k - 4800;
        }
        *h = j;
        *m = k;
        *s = r;
    }
}
