uchar *sub_1119(long n) {
    long i;
    long size = n + 1;
    uchar *a = (uchar *) malloc(size * sizeof(uchar));
    if (a == NULL) {
        return a;
    }
    for (i = 0; i <= n; i++) {
        if (i % 2 == 0) {
            a[i] = i / 2 + 1;
        } else if (i == 1) {
            a[i] = 3;
        } else {
            long j = (i + 1) / 2 + 1;
            a[i] = a[i - 2] + a[i - 1] + j;
        }
    }
    return a;
}
