uchar *sub_1119(uchar *src, long src_len, long start, long len, long *ret_len) {
    uchar *ret;
    long new_len;
    if (start > src_len) {
        start = src_len;
    }
    if (start + len > src_len) {
        new_len = src_len - start;
    } else {
        new_len = len;
    }
    ret = (uchar *) malloc(16);
    if (ret == NULL) {
        return NULL;
    }
    ret[0] = src_len + start;
    ret[1] = new_len;
    return ret;
}
