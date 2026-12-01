uchar *sub_10f9(uchar *a0, uchar *a1) {
    uchar *result;
    uchar *s;
    uchar *t;
    result = a0;
    if (a0 != (uchar *)0) {
        s = a0;
        t = a1;
        if (a1 != (uchar *)0) {
            while (*s != '\0') {
                *s = *t;
                s++;
                t++;
            }
        }
    }
    return result;
}
