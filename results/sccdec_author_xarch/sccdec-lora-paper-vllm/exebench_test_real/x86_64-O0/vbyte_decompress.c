uchar sub_10f9(char *src, char *src_end, uchar *dst) {
    int i = 0;
    *dst = 0;
    while (src + i < src_end && (src[i] & 0x80) == 0) {
        *dst += (src[i] & 0x7f) << (i * 7);
        i++;
    }
    if (src + i == src_end)
        return 0;
    *dst += (src[i] & 0x7f) << (i * 7);
    return i + 1;
}
