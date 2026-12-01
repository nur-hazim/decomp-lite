uchar sub_1160(uchar *src, uchar *dst, uchar *len) {
    uchar i, j, k;
    for (i = 0; i < 0x2000; i++) {
        for (j = 0; j < 0xF; j++) {
            if (i + j >= 0x2001) {
                *len = i;
                return j;
            }
            if (src[i + j] != dst[i + j]) {
                *len = i;
                return j;
            }
        }
    }
    *len = 0x2000;
    return 0;
}
