void advance_index(int *base, int *offset, int *next_base, int *next_offset) {
    if (*offset != 8) {
        *next_base = *base;
        *next_offset = *offset + 1;
    } else {
        *next_offset = 0;
        *next_base = *base + 1;
    }
}
