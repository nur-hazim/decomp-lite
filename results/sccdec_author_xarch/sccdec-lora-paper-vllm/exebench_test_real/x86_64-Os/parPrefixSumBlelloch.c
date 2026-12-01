uchar sub_112c(uchar *buf, int len, int pos) {
    int i, j;
    for (i = 1; i < len; i <<= 1) {
        if (pos % (i << 1) == 0) {
            buf[pos + i - 1] += buf[pos + i - 1 + i];
        }
    }
    for (i = 1; i < len; i <<= 1) {
        if (pos % (i << 1) == 0) {
            j = buf[pos + i - 1 + i];
            buf[pos + i - 1 + i] = buf[pos + i - 1];
            buf[pos + i - 1] += j;
        }
    }
    return buf[pos];
}
