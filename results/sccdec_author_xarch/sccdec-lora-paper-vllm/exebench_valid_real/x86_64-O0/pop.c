uchar sub_116e(uchar *buf, int *i) {
    uchar c = (uchar) 0xff;
    if (*i < 100 && *i >= 0) {
        c = buf[*i];
        (*i)--;
    }
    return c;
}
