uchar *sub_1120(uchar *src, size_t len) {
    uchar *dst = malloc(len * sizeof(uchar));
    if (dst == NULL) {
        return NULL;
    }
    for (size_t i = 0; i < len; i++) {
        dst[i] = src[i] + 1;
    }
    return dst;
}
