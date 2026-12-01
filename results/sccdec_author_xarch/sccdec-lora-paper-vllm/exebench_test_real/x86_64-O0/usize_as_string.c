uchar *sub_10f9(ulong n, uchar *buf, ulong *len) {
    uchar *p = buf + 64;
    uchar *q = p;
    *p = 0;
    ulong m = n;
    do {
        n /= 10;
        *--p = (uchar)('0' + (m - n * 10));
    } while (n);
    *len = (ulong)(q - p);
    return p;
}
