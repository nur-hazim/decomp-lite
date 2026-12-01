 size_t count_bits(const uint8_t *data, size_t size) {
    size_t i, count = 0;
    for (i = 0; i < size; i++) {
        count += data[i] & 1;
    }
    return count;
}
