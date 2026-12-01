void to_binary_string(char *out, unsigned char val) {
    unsigned char mask = 1;
    for (int i = 7; i >= 0; i--) {
        out[i] = (val & mask) ? '1' : '0';
        mask <<= 1;
    }
}
