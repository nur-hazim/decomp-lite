uchar sub_112c(char *s, int len, uchar *err) {
    uchar i, c, n = 0;
    for (i = 0; i < len; i++) {
        c = s[i];
        if (c >= '0' && c <= '9') {
            n = (n << 4) + (c - '0');
        } else if (c >= 'A' && c <= 'F') {
            n = (n << 4) + (c - 'A' + 10);
        } else {
            if (err) *err = 1;
            return 0;
        }
    }
    if (err) *err = 0;
    return n;
}
