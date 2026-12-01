uchar *sub_1159(uchar *src, size_t len) {
    uchar *dst, *tmp;
    size_t i, j, k;
    if (len == 0)
        return NULL;
    dst = (uchar *) malloc(len * sizeof(uchar));
    if (dst == NULL)
        return NULL;
    __memcpy_chk(dst, src, len * sizeof(uchar), len * sizeof(uchar));
    for (i = 0; i < len - 1; i++) {
        k = i;
        for (j = i + 1; j < len; j++)
            if (dst[j] < dst[k])
                k = j;
        if (k != i) {
            tmp = dst[i];
            dst[i] = dst[k];
            dst[k] = tmp;
        }
    }
    tmp = (uchar *) malloc(len * sizeof(uchar));
    if (tmp == NULL) {
        free(dst);
        return NULL;
    }
    for (i = 0, j = len - 1; i < len; i++, j--)
        tmp[i] = (i % 2 == 0) ? dst[j] : dst[i];
    free(dst);
    return tmp;
}
