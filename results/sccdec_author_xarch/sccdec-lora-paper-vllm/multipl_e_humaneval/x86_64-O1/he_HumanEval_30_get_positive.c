uchar *sub_1119(uchar *src, size_t len) {
    size_t i, j, count = 0;
    uchar *dst;

    for (i = 0; i < len; i++)
        if (src[i] > 0)
            count++;
    if (count == 0)
        return NULL;
    dst = (uchar *) malloc(count * sizeof(uchar));
    if (dst == NULL)
        return NULL;
    for (i = 0, j = 0; i < len; i++)
        if (src[i] > 0)
            dst[j++] = src[i];
    return dst;
}
