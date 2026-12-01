uchar *sub_1140(uchar *src, size_t len) {
    uchar *dst;
    size_t i, j;
    uchar tmp;
    bool odd;

    if (len == 0)
        return NULL;
    dst = (uchar *) malloc(len * sizeof(uchar));
    if (dst == NULL)
        return NULL;
    dst = (uchar *) __memcpy_chk(dst, src, len * sizeof(uchar), len * sizeof(uchar));
    odd = (src[0] + src[len - 1]) % 2;
    for (i = 1; i < len; i++) {
        tmp = dst[i];
        for (j = i; j > 0 && (odd ? (dst[j - 1] > tmp) : (dst[j - 1] < tmp)); j--)
            dst[j] = dst[j - 1];
        dst[j] = tmp;
    }
    return dst;
}
