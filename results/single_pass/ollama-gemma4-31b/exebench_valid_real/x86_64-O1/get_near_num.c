void conditional_float_copy(float *src, float *dst) {
    if (src < dst) {
        *dst = *src;
    }
}
