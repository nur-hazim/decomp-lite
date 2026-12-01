
struct Assistant sub_1119(long *x, long n) {
    long i;
    struct Assistant z;
    z.len = 0;
    z.cap = 0;
    z.vals = 0;
    if (n == 0) {
        return z;
    }
    z.vals = (long *)malloc(n * sizeof(long));
    if (z.vals == 0) {
        return z;
    }
    z.cap = n;
    for (i = 0; i < n; i++) {
        z.vals[i] = x[0] > x[i] ? x[0] : x[i];
    }
    return z;
}
