void copy_float_if_lower(float *src, float *dst) {
    if (src < dst) {
        *dst = *src;
    }
}
