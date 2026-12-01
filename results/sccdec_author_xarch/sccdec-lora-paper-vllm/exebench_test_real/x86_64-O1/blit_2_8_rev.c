 void sub_10f9(unsigned char x, unsigned char y, unsigned char n, unsigned char m, unsigned char *p, unsigned char *q) {
    unsigned char i;
    x = (x & 0xAA) | ((y >> 1) & 0x55);
    y = (y & 0xAA) | ((x << 1) & 0x55);
    for (i = m; i < 8; i++) {
        if (x & 0x03) {
            *q = p[x & 0x03];
            if (--n == 0) {
                return;
            }
            q++;
        }
        if (y & 0x03) {
            *q = p[y & 0x03];
            if (--n == 0) {
                return;
            }
            q++;
        }
        if (x & 0x0C) {
            *q = p[(x & 0x0C) >> 2];
            if (--n == 0) {
                return;
            }
            q++;
        }
        if (y & 0x0C) {
            *q = p[(y & 0x0C) >> 2];
            if (--n == 0) {
                return;
            }
            q++;
        }
        if (x & 0x30) {
            *q = p[(x & 0x30) >> 4];
            if (--n == 0) {
                return;
            }
            q++;
        }
        if (y & 0x30) {
            *q = p[(y & 0x30) >> 4];
            if (--n == 0) {
                return;
            }
            q++;
        }
        if (x > 0x3F) {
            *q = p[x >> 6];
            if (--n == 0) {
                return;
            }
            q++;
        }
        if (y > 0x3F) {
            *q = p[y >> 6];
            if (--n == 0) {
                return;
            }
            q++;
        }
    }
}
