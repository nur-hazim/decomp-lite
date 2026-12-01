 void sub_10f9(unsigned char reg, unsigned char val, int *r, int *v, int *f) {
    *f = 0;
    if (reg & 4) {
        *f = 1;
        *r = (reg & 0x18) >> 3;
        *v = (reg & 0x03) << 8 + val;
    }
}
