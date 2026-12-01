static int func0(float *out, int *p_src_len, int *p_dst_len,
                         const float *src, float *dst)
{
    if (*p_src_len == 1) {
        *out = *src;
        return 1;
    } else if (*p_dst_len >= *p_src_len) {
        if (*p_src_len > 1)
            *out = dst[*p_src_len - 2];
        else
            *out = *src;
        *p_dst_len = *p_src_len;
        dst[*p_src_len - 1] = *src;
        return 1;
    }
    return 0;
}
