int func0(int *p, int *q, int *a, int *b, int *c, int *d, int *e, int *f) {
    int i, j, k, l, m, n;
    bool flag;

    flag = false;
    for (i = 1; i <= *p; i++) {
        if (q[a[i]] < 0) {
            if (flag) {
                *e = i;
                return 0;
            }
            *d = i;
            *e = a[i];
            flag = true;
        }
    }
    *f = *p * 2 - *e - 2;
    *g = *e;
    *h = *f;
    *i = *p * 2 - *e - 1;
    return 0;
}
