int func0(float *out, int *in_len, int *out_len, float *const in[],
                    const int len[])
{
    if (*in_len == 1) {
        *out = *in[0];
        return 0;
    }
    if (*in_len > *out_len) {
        *out = in[0][*in_len - 1];
        *in_len = *out_len;
        in[0][*in_len - 1] = *out;
        return 1;
    }
    if (*in_len < 2)
        return 0;
    *out = in[0][*in_len - 2];
    return 0;
}
