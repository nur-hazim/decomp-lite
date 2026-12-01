void func0(char *buf, unsigned char val) {
    unsigned char mask = 1 << 7;
    for (int i = 7; i >= 0; i--) {
        char bit = val & mask? '1' : '0';
        mask >>= 1;
        buf[i] = bit;
    }
}
