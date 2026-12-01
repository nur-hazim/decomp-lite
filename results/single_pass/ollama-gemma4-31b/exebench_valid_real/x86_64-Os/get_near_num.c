void conditional_copy_float(float *src, float *dst) {
    if (src < dst) {
        *dst = *src;
    }
}
