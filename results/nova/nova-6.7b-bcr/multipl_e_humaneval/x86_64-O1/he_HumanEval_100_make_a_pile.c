long func0(long x) {
    long *p, *q, *r;
    p = (long *)alloc(x * sizeof(long));
    if (p == 0)
        return 0;
    for (q = p, r = p + x; q < r; q++)
        *q = q - p;
    return x;
}
