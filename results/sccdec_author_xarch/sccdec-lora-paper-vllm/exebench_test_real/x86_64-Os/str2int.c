uchar sub_10f9(uchar *c, uchar *n) {
    *n = 0;
    while (*c != '\0') {
        if (*c < '0' || *c > '9') {
            return 1;
        }
        *n *= 10;
        *n += *c - '0';
        c++;
    }
    return 0;
}
