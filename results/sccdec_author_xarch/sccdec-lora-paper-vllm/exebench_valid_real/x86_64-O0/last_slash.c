uchar sub_116e(char *s, uchar *a, uchar *b) {
    uchar c = 0;
    uchar d = 0;
    uchar e = 0;
    while (s[e] != 0 && e < 256) {
        if (s[e] == '/') {
            c++;
            d = e;
        }
        e++;
    }
    *a = c;
    *b = e;
    return d;
}
