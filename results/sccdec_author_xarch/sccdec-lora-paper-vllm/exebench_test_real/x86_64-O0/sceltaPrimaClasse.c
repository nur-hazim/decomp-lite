uchar sub_116e(uchar *buf, uchar len) {
    uchar i = 0;
    while (i < len) {
        if (buf[i] == 0) {
            buf[i] = 1;
            return i + 1;
        }
        i++;
    }
    return 0;
}
