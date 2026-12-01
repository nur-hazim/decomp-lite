uchar *sub_1210(uchar *src, size_t src_len, uchar *dst, size_t dst_len) {
    int i, j, k, l, m, n, o, p, q, r, s, t;
    uchar *buf, *buf2;
    uchar *ret;
    if (dst_len == 0)
        return NULL;
    buf = (uchar *) malloc(dst_len * sizeof(uchar));
    buf2 = (uchar *) malloc(dst_len * sizeof(uchar));
    if (buf == NULL || buf2 == NULL)
        goto error;
    buf[0] = dst[0];
    j = 0;
    k = -1;
    for (i = 0; i < src_len; i++) {
        if (src[i] == '*' && src[i + 1] == '*' && src[i + 2] == '\0') {
            if (k >= 0) {
                buf2[k] = sub_1190(buf2[k], buf[j - 1]);
                j--;
                k--;
            }
            if (k < 0)
                goto error;
        } else if (src[i] == '*' && src[i + 1] == '\0') {
            if (k >= 0) {
                buf2[k] = sub_1190(buf2[k], buf[j - 1]);
                j--;
                k--;
            }
            if (k < 0)
                goto error;
        } else if (src[i] == '/' && src[i + 1] == '/' && src[i + 2] == '\0') {
            if (k >= 0) {
                buf2[k] = sub_1190(buf2[k], buf[j - 1]);
                j--;
                k--;
            }
            if (k < 0)
                goto error;
        } else if (src[i] == '+' && src[i + 1] == '\0') {
            if (k >= 0) {
                buf2[k] = sub_1190(buf2[k], buf[j - 1]);
                j--;
                k--;
            }
            if (k < 0)
                goto error;
        } else if (src[i] == '-' && src[i + 1] == '\0') {
            if (k >= 0) {
                buf2[k] = sub_1190(buf2[k], buf[j - 1]);
                j--;
                k--;
            }
            if (k < 0)
                goto error;
        } else {
            buf2[++k] = src[i];
            j++;
        }
    }
    if (k < 0)
        goto error;
    for (i = k, j = j - 1; i >= 0; i--, j--)
        buf[j] = sub_1190(buf2[i], buf[j]);
    ret = buf;
    goto cleanup;
error:
    if (buf != NULL)
        free(buf);
    if (buf2 != NULL)
        free(buf2);
    ret = NULL;
cleanup:
    if (buf2 != NULL)
        free(buf2);
    return ret;
}
