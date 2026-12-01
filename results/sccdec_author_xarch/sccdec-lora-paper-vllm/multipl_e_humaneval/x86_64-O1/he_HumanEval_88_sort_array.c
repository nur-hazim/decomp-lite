uchar *sub_1139(uchar *src, size_t len) {
    uchar *dst;
    size_t i, j;
    if (len == 0)
        return NULL;
    dst = malloc(len * sizeof(uchar));
    if (dst == NULL)
        return NULL;
    __memcpy_chk(dst, src, len * sizeof(uchar), len * sizeof(uchar));
    for (i = 0; i < len - 1; i++) {
        for (j = i; j >= 0; j--) {
            if (((src[i] + src[i - 1]) & 1) == 0) {
                if (dst[j] < dst[j + 1])
                    dst[j + 1] = dst[j];
            } else {
                if (dst[j] > dst[j + 1])
                    dst[j + 1] = dst[j];
            }
        }
        dst[0] = dst[i + 1];
    }
    return dst;
}
