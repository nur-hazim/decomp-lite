uchar sub_112c(int *a, int b, int c, int *d) {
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
        e = e + 1;
        c = c - f;
    }
    while (1) {
        if (a[e] > b) {
            e = e - 1;
            c = c - 1;
        } else {
            break;
        }
        f = a[e];
        if (f < 0) {
            e = e - 1;
            c = c + f;
        }
    }
    if (a[e] > b) {
        return -1;
    }
    while (1) {
        if (a[e] <= b) {
            e = e + 1;
            c = c + 1;
        } else {
            break;
        }
        f = a[e];
        if (f < 0) {
            e = e + 1;
            c = c - f;
        }
    }
    if (d != (int *)0) {
        *d = e;
    }
    return c;
}
