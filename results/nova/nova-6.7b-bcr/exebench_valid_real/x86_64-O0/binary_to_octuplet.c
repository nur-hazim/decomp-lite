void func0(char *buf, unsigned char b) {
    char mask = 0x80;
    char mask2 = 0x01;
    for (char i = 7; i >= 0; i--) {
        buf[i] = (b & mask)? '1' : '0';
        mask >>= 1;
    }
}
