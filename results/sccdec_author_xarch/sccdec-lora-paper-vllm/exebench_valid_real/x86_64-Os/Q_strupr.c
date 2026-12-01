uchar *sub_10f9(uchar *s) {
    uchar *p = s;
    while (*p) {
        if (*p >= 'a' && *p <= 'z') {
            *p -= 0x20;
        }
        p++;
    }
    return s;
}
