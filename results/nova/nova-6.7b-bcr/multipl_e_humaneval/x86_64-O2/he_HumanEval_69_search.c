int32_t func0(const uint8_t *data, size_t size) {
    if (data == NULL || size == 0)
        return -1;

    uint8_t *compressed = (uint8_t *)malloc(size);
    if (compressed == NULL)
        return -1;

    LZ4_decompress_safe(compressed, data, size, size);

    uint8_t *p = compressed;
    uint8_t *end = compressed + size;
    uint8_t *last = NULL;
    uint8_t *next = NULL;

    LZ4_streamDecode_t ctx;
    LZ4_initStreamDecode(&ctx, data, size);

    while (p < end) {
        next = LZ4_decompress_safe_continue(&ctx, p, end - p);
        if (next == NULL)
            break;

        if (last!= NULL && last < next) {
            if (last > last_block)
                last_block = last;
        }

        last = next;
        p = next;
    }

    free(compressed);
    return last_block;
}
