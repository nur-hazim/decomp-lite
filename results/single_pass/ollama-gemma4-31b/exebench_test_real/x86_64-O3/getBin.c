void to_binary_string(unsigned char flags, char *out) {
    out[0] = (flags & 0x10) ? '1' : '0';
    out[1] = (flags & 0x08) ? '1' : '0';
    out[2] = (flags & 0x04) ? '1' : '0';
    out[3] = (flags & 0x02) ? '1' : '0';
    out[4] = (flags & 0x01) ? '1' : '0';
    out[5] = '\0';
}
