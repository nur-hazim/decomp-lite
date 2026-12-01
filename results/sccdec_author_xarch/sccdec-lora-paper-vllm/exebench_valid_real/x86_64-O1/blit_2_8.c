 void sub_10f9(unsigned char b0, unsigned char b1, unsigned char b2, unsigned char b3, char *table, char *buf) {
    unsigned char c0, c1, c2, c3;
    c0 = b0 & 0xAA;
    c1 = b1 & 0x55;
    c2 = b2;
    c3 = b3;
    c0 |= (c1 & 0x20) >> 1;
    c1 &= 0x15;
    c0 <<= 1;
    c0 |= (c1 & 0x20) >> 1;
    c1 &= 0x15;
    switch (c3) {
    case 0:
        break;
    case 1:
        if (c0 < 0x40) {
            *buf++ = table[c0 >> 6];
            if (--c2) {
                *buf++ = table[c0 & 0x3F];
                if (--c2) {
                    *buf++ = table[c1 >> 6];
                    if (--c2) {
                        *buf++ = table[c1 & 0x3F];
                    }
                }
            }
        }
        break;
    case 2:
        if (c0 < 0x40) {
            *buf++ = table[c0 >> 6];
            if (--c2) {
                *buf++ = table[c0 & 0x3F];
                if (--c2) {
                    *buf++ = table[c1 >> 6];
                    if (--c2) {
                        *buf++ = table[c1 & 0x3F];
                    }
                }
            }
        }
        break;
    case 3:
        if (c0 < 0x40) {
            *buf++ = table[c0 >> 6];
            if (--c2) {
                *buf++ = table[c0 & 0x3F];
                if (--c2) {
                    *buf++ = table[c1 >> 6];
                    if (--c2) {
                        *buf++ = table[c1 & 0x3F];
                    }
                }
            }
        }
        break;
    case 4:
        if (c0 < 0x40) {
            *buf++ = table[c0 >> 6];
            if (--c2) {
                *buf++ = table[c0 & 0x3F];
                if (--c2) {
                    *buf++ = table[c1 >> 6];
                    if (--c2) {
                        *buf++ = table[c1 & 0x3F];
                    }
                }
            }
        }
        break;
    case 5:
        if (c0 < 0x40) {
            *buf++ = table[c0 >> 6];
            if (--c2) {
                *buf++ = table[c0 & 0x3F];
                if (--c2) {
                    *buf++ = table[c1 >> 6];
                    if (--c2) {
                        *buf++ = table[c1 & 0x3F];
                    }
                }
            }
        }
        break;
    case 6:
        if (c0 < 0x40) {
            *buf++ = table[c0 >> 6];
            if (--c2) {
                *buf++ = table[c0 & 0x3F];
                if (--c2) {
                    *buf++ = table[c1 >> 6];
                    if (--c2) {
                        *buf++ = table[c1 & 0x3F];
                    }
                }
            }
        }
        break;
    case 7:
        if (c0 < 0x40) {
            *buf++ = table[c0 >> 6];
            if (--c2) {
                *buf++ = table[c0 & 0x3F];
                if (--c2) {
                    *buf++ = table[c1 >> 6];
                    if (--c2) {
                        *buf++ = table[c1 & 0x3F];
                    }
                }
            }
        }
        break;
    }
}
