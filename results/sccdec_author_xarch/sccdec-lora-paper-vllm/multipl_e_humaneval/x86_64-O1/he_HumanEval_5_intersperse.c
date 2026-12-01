uchar *sub_1119(uchar *src, size_t len, uchar val) {
    uchar *dst;
    size_t i;

    if (len == 0)
        return NULL;
    dst = (uchar *) malloc(len * 2);
    if (dst == NULL)
        return NULL;
    for (i = 0; i < len; i++) {
        dst[i * 2] = src[i];
        if (i < len - 1)
            dst[i * 2 + 1] = val;
    }
    return dst;
}
