 void sub_10f9(unsigned char x, unsigned char y, unsigned char n, unsigned char m, unsigned char *p, unsigned char *q) {
    x &= 0xAA;
    y &= 0xAA;
    x |= y >> 1 & 0x55;
    y |= x << 1 & 0xAA;
    switch (m) {
    case 0:
        break;
    case 1:
        if (x & 3) {
            *q = p[x & 3];
            if (--n)
                q++;
        }
        if (y & 3) {
            *q = p[y & 3];
            if (--n)
                q++;
        }
        break;
    case 2:
        if (x & 0xC) {
            *q = p[(x & 0xC) >> 2];
            if (--n)
                q++;
        }
        if (y & 0xC) {
            *q = p[(y & 0xC) >> 2];
            if (--n)
                q++;
        }
        break;
    case 3:
        if (x & 0x30) {
            *q = p[(x & 0x30) >> 4];
            if (--n)
                q++;
        }
        if (y & 0x30) {
            *q = p[(y & 0x30) >> 4];
            if (--n)
                q++;
        }
        break;
    case 4:
        if (x > 0x3F) {
            *q = p[x >> 6];
            if (--n)
                q++;
        }
        if (y > 0x3F) {
            *q = p[y >> 6];
            if (--n)
                q++;
        }
        break;
    case 5:
        if (x & 0x3F) {
            *q = p[x & 0x3F];
            if (--n)
                q++;
        }
        if (y & 0x3F) {
            *q = p[y & 0x3F];
            if (--n)
                q++;
        }
        break;
    case 6:
        if (x > 0x3F) {
            *q = p[x >> 6];
            if (--n)
                q++;
        }
        if (y > 0x3F) {
            *q = p[y >> 6];
            if (--n)
                q++;
        }
        break;
    case 7:
        if (x & 0x3F) {
            *q = p[x & 0x3F];
            if (--n)
                q++;
        }
        if (y & 0x3F) {
            *q = p[y & 0x3F];
            if (--n)
                q++;
        }
        break;
    }
}
