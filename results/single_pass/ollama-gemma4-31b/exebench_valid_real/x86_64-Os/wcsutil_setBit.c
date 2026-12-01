void apply_value_to_nonzero(int count, int *src, int value, int *dest) {
    for (int i = 0; i < count; ++i) {
        if (src[i] != 0) {
            dest[i] |= value;
        }
    }
}
