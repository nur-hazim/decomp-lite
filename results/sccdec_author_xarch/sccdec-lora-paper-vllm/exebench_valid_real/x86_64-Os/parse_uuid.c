uchar sub_1119(char *src, uchar *dst) {
    uchar i = 0;
    uchar j = 0;
    uchar c;
    dst[0] = 0;
    dst[1] = 0;
    while (*src) {
        c = *src++;
        if (c >= '0' && c <= '9') {
            c -= '0';
        } else if (c >= 'a' && c <= 'f') {
            c -= 'a' - 10;
        } else if (c >= 'A' && c <= 'F') {
            c -= 'A' - 10;
        } else if (strchr(" \t\r\n", c)) {
            continue;
        } else {
            return 0;
        }
        if (i < 32) {
            dst[i / 8] = (dst[i / 8] << 4) + c;
            i++;
        }
    }
    return i == 32;
}
