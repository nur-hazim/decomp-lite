uchar *sub_1119(uchar *src, uchar *dst, uchar *ref, uchar *dst2) {
    size_t i, size;
    long diff;
    uchar *res;

    size = ((sizeof(src) / sizeof((src)[0])) / ((sizeof((src)[0])) ? (sizeof((src)[0])) : 1));
    res = malloc(size * sizeof(*res));
    if (res == NULL && size > 0)
        return res;
    for (i = 0; i < size; i++) {
        diff = src[i] - ref[i];
        res[i] = (uchar) (((diff) < 0) ? -(diff) : (diff));
    }
    return res;
}
