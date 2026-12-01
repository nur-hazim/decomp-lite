void fill_buffer(short *src, short *dest) {
    short val = (*src + 3) / 8;
    char *ptr = (char *)dest;
    for (int i = 0; i < 512; i += 32) {
        *(short *)(ptr + i) = val;
    }
}
