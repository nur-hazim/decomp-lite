int func0(int *p, int *q, int *r, int *s, int *t, int *u, int *v, int *w,
           int *x, int *y, int *z) {
    int i;

    *x = *p;
    for (i = *x; i < *q; i++) {
        *y = *(s + i);
        if (*(r + i) < 0)
            goto L100;
        *z = *(t + i) + 1;
        *(u + i) = *(v + i);
        *(v + i) = *(w + i);
        if (*(u + i) == *(v + i))
            goto L200;
        *(t + i) = *(u + i) + 1;
        goto L300;
    L100:
        *(t + i) = 0;
    L200:
        *(s + i) = *(t + i) * 3;
    L300:
        *(w + i) = *(x + i) * 2 - *(t + i) - 2;
    }
    *y = *(t + i) * 2 - *(x + i) - 1;
    return 0;
}
