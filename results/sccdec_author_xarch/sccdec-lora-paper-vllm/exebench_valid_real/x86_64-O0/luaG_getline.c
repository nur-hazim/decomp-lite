 int sub_116e(int *a, int b, int c, int *d) {
    int e;
    int f;
    int g;
    if (a == (int *)0 || b == -1) {
        return -1;
    }
    e = d == (int *)0 ? 0 : *d;
    if (a[e] < 0) {
        c += -a[e++];
    }
    while (1) {
        c--;
        e--;
        if (a[e] < 0) {
            c += -a[e--];
        }
        if (a[e] > b) {
            break;
        }
    }
    g = c + 1;
    f = e + 1;
    while (1) {
        if (a[f] < 0) {
            g += -a[f++];
        }
        if (a[f] > b) {
            break;
        }
        c = g;
        e = f;
    }
    if (d != (int *)0) {
        *d = e;
    }
    return c;
}
