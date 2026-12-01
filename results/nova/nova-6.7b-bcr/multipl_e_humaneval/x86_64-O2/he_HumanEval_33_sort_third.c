static void *func0(const void *data, size_t size) {
    void *result = NULL;
    if (size) {
        size_t i, j;
        result = malloc(size);
        if (result) {
            const uint64_t *src = data;
            uint64_t *dst = result;
            for (i = 0; i < size / 8; i++) {
                uint64_t v = src[i];
                for (j = 0; j < 8; j++) {
                    if (v % 3 == 0) {
                        dst[i] = v;
                        break;
                    }
                    v = src[v];
                }
            }
            for (i = 0; i < (size / 8 + (size % 8? 1 : 0)); i++) {
                uint64_t v = dst[i];
                for (j = i + 1; j < size / 8 + (size % 8? 1 : 0); j++) {
                    if (dst[j] > v) {
                        dst[i] = dst[j];
                        dst[j] = v;
                        v = dst[i];
                    }
                }
            }
        }
    }
    return result;
}
