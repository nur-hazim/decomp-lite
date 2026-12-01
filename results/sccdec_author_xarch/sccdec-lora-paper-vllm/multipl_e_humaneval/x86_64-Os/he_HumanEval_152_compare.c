uchar *sub_1119(uchar *src, size_t n, uchar *dst) {
    uchar *res = (uchar *) malloc(n * sizeof(uchar));
    if (res == NULL) {
        return NULL;
    }
    size_t i;
    for (i = 0; i < n; i++) {
        res[i] = (uchar) (((src[i] - dst[i]) < 0) ? -(src[i] - dst[i]) : (src[i] - dst[i]));
    }
    return res;
}
