static void func0(unsigned char *p, unsigned int v) {
    int i, mask = 1 << 7;

    for (i = 0; i < sizeof(v); i++) {
        *p++ = (v & mask)? '1' : '0';
        mask >>= 1;
    }
}
