uchar *sub_1119(uchar *src, size_t len) {
    uchar *dst;
    size_t i;

    if (len == 0)
        return NULL;
    dst = malloc(len * sizeof(uchar));
    if (dst == NULL)
        return NULL;
    for (i = 0; i < len; i++)
        dst[i] = (src[i] > src[0] ? src[i] : src[0]);
    return dst;
}
