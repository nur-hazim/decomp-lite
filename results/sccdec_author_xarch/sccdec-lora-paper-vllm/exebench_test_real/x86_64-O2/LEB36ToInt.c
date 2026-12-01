uchar sub_1160(char *s, uchar *a) {
    uchar b = 1;
    uchar c = 0;
    while (*s) {
        uchar d = *s;
        uchar e = d & 0x1F;
        uchar f = d & 0x0F;
        c += b * (e > 0x1F ? f + 9 : e);
        b *= 0x3A;
        s++;
    }
    *a = c;
    return c;
}
