void apply_mask(int n, int *src, int mask, int *dst) {
    for (int i = 0; i < n; ++i) {
        if (src[i] != 0) {
            dst[i] |= mask;
        }
    }
}
