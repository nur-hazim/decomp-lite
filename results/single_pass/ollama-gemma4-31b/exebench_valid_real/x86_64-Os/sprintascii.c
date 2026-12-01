static const char bit_chars[] = "Not available";

void mask_to_string(char *dest, unsigned long flags) {
    int src_idx = 0;
    int dest_idx = 0;

    while (bit_chars[src_idx] != '\0') {
        unsigned int bitmask = 1 << src_idx;
        if (flags & (unsigned long)bitmask) {
            dest[dest_idx++] = bit_chars[src_idx];
        }
        src_idx++;
    }

    if (dest_idx == 0) {
        dest[dest_idx++] = '0';
    }

    dest[dest_idx] = '\0';
}
