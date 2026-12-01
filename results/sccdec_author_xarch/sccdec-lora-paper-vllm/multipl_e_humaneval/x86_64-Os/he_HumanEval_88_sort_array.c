uchar *sub_1139(uchar *src, size_t len) {
    uchar *dst;
    size_t i;
    if (len == 0)
        return NULL;
    dst = (uchar *) malloc(len * sizeof(uchar));
    if (dst == NULL)
        return NULL;
    dst = (uchar *) __memcpy_chk(dst, src, len * sizeof(uchar), len * sizeof(uchar));
    for (i = 1; i < len; i++) {
        if ((src[i - 1] + src[len - 1]) % 2) {
            size_t j = i;
            uchar tmp = dst[i];
            while (j > 0 && dst[j - 1] > tmp) {
                dst[j] = dst[j - 1];
                j--;
            }
            dst[j] = tmp;
        } else {
            size_t j = i;
            uchar tmp = dst[i];
            while (j > 0 && dst[j - 1] < tmp) {
                dst[j] = dst[j - 1];
                j--;
            }
            dst[j] = tmp;
        }
    }
    return dst;
}
