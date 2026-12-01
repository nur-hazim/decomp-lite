int func0(float *out, int *out_len, int *r_len, float *y, float *e) {
    if (*out_len == 1) {
        *out = y[0];
        return 1;
    }
    if (*out_len > *r_len) {
        *out = y[0];
        *r_len = *out_len;
        e[*out_len - 1] = y[0];
        return 1;
    }
    if (*out_len > 1) {
        *out = e[*out_len - 1];
        return 0;
    }
    return 0;
}
