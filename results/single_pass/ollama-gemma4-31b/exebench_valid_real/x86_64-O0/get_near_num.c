float copy_if_lower(float value, float *src, float *dst) {
    if (src < dst) {
        *dst = *src;
    }
    return value;
}
