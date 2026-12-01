void fill_buffer(short *src, short *dest) {
    short val = (*src + 3) / 8;
    unsigned char *p = (unsigned char *)dest;
    unsigned char *end = p + 0x200;

    while (p < end) {
        *(short *)p = val;
        p += 64;
        *(short *)(p - 32) = val;
    }
}
