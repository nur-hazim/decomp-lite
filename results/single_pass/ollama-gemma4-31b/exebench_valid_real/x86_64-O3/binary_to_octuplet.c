void byte_to_binary(char *out, unsigned char val) {
    out[7] = (val & 0x01) ? '1' : '0';
    out[6] = (val & 0x02) ? '1' : '0';
    out[5] = (val & 0x04) ? '1' : '0';
    out[4] = (val & 0x08) ? '1' : '0';
    out[3] = (val & 0x10) ? '1' : '0';
    out[2] = (val & 0x20) ? '1' : '0';
    out[1] = (val & 0x40) ? '1' : '0';
    out[0] = (val & 0x80) ? '1' : '0';
}
