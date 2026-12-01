uchar sub_112c(uchar *buf, uchar *count, uchar *last) {
    uchar i, c;
    for (i = 0; i < 256; i++) {
        c = buf[i];
        if (c == 0) {
            break;
        }
        if (c == '/') {
            (*count)++;
            last = &i;
        }
    }
    return i;
}
