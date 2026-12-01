uchar *sub_12a0(uchar *src, size_t src_len, uchar *dst, size_t dst_len) {
    uchar *tmp1, *tmp2;
    int i, j, k, l;
    int max_len;
    uchar *ret;
    if (dst_len == 0)
        return NULL;
    tmp1 = malloc(dst_len * sizeof(uchar));
    tmp2 = malloc(dst_len * sizeof(uchar));
    if (tmp1 == NULL || tmp2 == NULL) {
        if (tmp1 != NULL)
            free(tmp1);
        if (tmp2 != NULL)
            free(tmp2);
        return NULL;
    }
    tmp1[0] = dst[0];
    for (i = 0, j = 0, k = -1, l = 0; i < src_len; i++) {
        max_len = sub_1240(src[i], dst[1], dst[2]);
        if (src[i] == '*' - '0' && dst[1] == '*' - '0' && dst[2] == '\0') {
            if (k < 0) {
                k = 0;
                l = 0;
            }
            tmp2[k++] = src[i];
            tmp1[l++] = dst[0];
        } else if (k < 0 || sub_1240(src[i], tmp2[k], tmp1[l]) > max_len) {
            tmp2[++k] = src[i];
            tmp1[++l] = dst[0];
        } else if (k > 0 && sub_1240(tmp2[k - 1], tmp1[l - 1], src[i]) == 0) {
            k--;
            l--;
        }
    }
    for (i = k, j = l, k--, l--; i >= 0; i--, j--, k--, l--)
        tmp1[k] = sub_1240(tmp2[i], tmp1[j], tmp1[l]);
    ret = tmp1;
    free(tmp1);
    free(tmp2);
    return ret;
}
