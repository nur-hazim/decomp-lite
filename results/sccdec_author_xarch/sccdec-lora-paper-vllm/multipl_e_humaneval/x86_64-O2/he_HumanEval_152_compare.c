uchar *sub_1120(uchar *src, size_t n, uchar *dst) {
    uchar *res = (uchar *) malloc(n * sizeof(uchar));
    if (res == NULL) {
        return NULL;
    }
    for (size_t i = 0; i < n; i++) {
        res[i] = (uchar) (((src[i] - dst[i]) < 0) ? -(src[i] - dst[i]) : (src[i] - dst[i]));
    }
    return res;
}
