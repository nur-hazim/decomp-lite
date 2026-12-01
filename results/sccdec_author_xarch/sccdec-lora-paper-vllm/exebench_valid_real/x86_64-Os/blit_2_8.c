 void sub_10f9(unsigned char b0, unsigned char b1, unsigned char b2, unsigned char b3, char *table, char *dst) {
    unsigned char a0, a1, a2, a3;
    a0 = b0 & 0xAA;
    a1 = b1 & 0x55;
    a2 = b2 & 0xAA;
    a3 = b3 & 0x55;
    a0 |= a1 << 1;
    a2 |= a3 << 1;
    while (b2) {
        if (a0 >= 0x40) {
            *dst = table[a0 >> 6];
            dst++;
            b2--;
        }
        if (a2 >= 0x40) {
            *dst = table[a2 >> 6];
            dst++;
            b2--;
        }
        if (a0 & 0x30) {
            *dst = table[(a0 & 0x30) >> 4];
            dst++;
            b2--;
        }
        if (a2 & 0x30) {
            *dst = table[(a2 & 0x30) >> 4];
            dst++;
            b2--;
        }
        if (a0 & 0x0C) {
            *dst = table[(a0 & 0x0C) >> 2];
            dst++;
            b2--;
        }
        if (a2 & 0x0C) {
            *dst = table[(a2 & 0x0C) >> 2];
            dst++;
            b2--;
        }
        if (a0 & 0x03) {
            *dst = table[a0 & 0x03];
            dst++;
            b2--;
        }
        if (a2 & 0x03) {
            *dst = table[a2 & 0x03];
            dst++;
            b2--;
        }
    }
}
