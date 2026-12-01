 int sub_112e(int *a, int b, int c, int *d) {
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    int k;
    int l;
    int m;
    int n;
    int o;
    int p;
    int q;
    int r;
    int s;
    int t;
    int u;
    int v;
    int w;
    int x;
    int y;
    int z;
    if (a == (int *)0) {
        return -1;
    }
    if (b == -1) {
        return -1;
    }
    if (d != (int *)0) {
        e = *d;
    } else {
        e = 0;
    }
    f = a[e];
    if (f < 0) {
        return -1;
    }
    if (f > b) {
        e--;
        c--;
    }
    g = a[e];
    if (g < 0) {
        e--;
        c += g;
    } else {
        if (g > b) {
            e++;
            c -= g;
        }
    }
    h = a[e];
    if (h < 0) {
        e++;
        c += h;
    } else {
        if (h > b) {
            e += 2;
            c -= h;
        }
    }
    if (d != (int *)0) {
        *d = e;
    }
    return c;
}
