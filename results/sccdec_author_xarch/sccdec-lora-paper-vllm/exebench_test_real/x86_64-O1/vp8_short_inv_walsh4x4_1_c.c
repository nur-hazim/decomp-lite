uchar *sub_10f9(uchar *src, uchar *dst) {
    short i;
    for (i = 0; i < 8; i++)
        dst[i] = (src[i] + 3) >> 3;
    return dst;
}
