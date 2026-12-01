int func0(float *out, int *in_len, int *out_len, float *window,
                  float *in) {
    if (*in_len == 1) {
        *out = *in;
    } else if (*in_len > *out_len) {
        *out = *in;
        *in_len = *out_len;
        *(out + 1) = *in;
    } else if (*in_len > 1) {
        *out = *(window + *in_len - 1);
    } else {
        return 1;
    }
    return 0;
}
