uchar sub_1160(uchar *buf, uchar *buf2, uchar *len) {
    uchar i, j;
    for (i = 0, j = 0; i < 0x2000; i++) {
        if (i >= 0x10) {
            break;
        }
        if (buf[i] != buf2[i]) {
            j++;
        }
        if (j >= 0x2000) {
            break;
        }
    }
    *len = i;
    return j;
}
