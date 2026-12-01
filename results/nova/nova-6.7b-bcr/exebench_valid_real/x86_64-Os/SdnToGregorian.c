void func0(long long int n, int *a, int *b, int *c) {
    int i, j, k, l, m, d, e, f, g, h, p, q, r, s;
    long long int x, y, z, w;
    x = n - 1;
    y = x / 1440;
    z = x % 1440;
    w = z / 60;
    d = z % 60;
    e = d / 10;
    f = d % 10;
    g = (e + 1) * 10 + f;
    h = (g + 3) / 5;
    p = (h + 1) / 12;
    q = (h + 1) % 12;
    r = (q + 3) / 4;
    s = (q + 3) % 4;
    i = (p + 1) * 12 + r;
    j = (i + 3) / 5;
    k = (i + 3) % 5;
    if (j > 1529) {
        i = i - 9;
        j = j - 4800;
    }
    if (j > 1529) {
        i = i - 4800;
        j = j - 4800;
    }
    *a = i;
    *b = j;
    *c = k;
}
