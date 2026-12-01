uchar sub_10f9(char *a, uchar *b) {
    uchar c = 0;
    char *d = a;
    while (*d && *d >= '0' && *d <= '9') {
        c *= 10;
        c += *d - '0';
        d++;
    }
    *b = c;
    return d - a;
}
