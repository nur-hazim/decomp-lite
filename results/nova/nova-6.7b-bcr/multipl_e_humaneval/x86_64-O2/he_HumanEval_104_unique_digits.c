static void *func0(const void *src, size_t n) {
    void *dst = NULL;
    if (n) {
        size_t i, j;
        uint8_t *tmp = (uint8_t *)malloc(n * sizeof(uint8_t));
        if (tmp) {
            for (i = 0, j = 0; i < n; i++) {
                uint8_t v = ((const uint8_t *)src)[i];
                if (v && (v & 0x01)) {
                    while (v > 0x09 || (v & 0x01)) {
                        v /= 10;
                    }
                    tmp[j++] = v;
                }
            }
            if (j > 1) {
                for (i = 1; i < j; i++) {
                    uint8_t v = tmp[i];
                    size_t k;
                    for (k = i - 1; k >= 0 && tmp[k] > v; k--) {
                        tmp[k + 1] = tmp[k];
                    }
                    tmp[k + 1] = v;
                }
            }
            dst = malloc(j * sizeof(uint8_t));
            if (dst) {
                memcpy(dst, tmp, j * sizeof(uint8_t));
                free(tmp);
            }
        }
    }
    return dst;
}
