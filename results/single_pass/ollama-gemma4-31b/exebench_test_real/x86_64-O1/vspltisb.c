void fill_buffer(unsigned char *buf, unsigned char val) {
    unsigned char *end = buf + 16;
    while (buf != end) {
        *buf++ = val;
    }
}
