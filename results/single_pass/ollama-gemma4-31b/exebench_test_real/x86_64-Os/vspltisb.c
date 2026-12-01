void fill_buffer(unsigned char *dest, unsigned char val) {
    for (int i = 0; i < 16; i++) {
        dest[i] = val;
    }
}
