 void sub_10f9(unsigned char b0, unsigned char b1, unsigned char c, unsigned char d, unsigned char *e, unsigned char *f) {
    unsigned char a0 = (b1 & 0x02) >> 1 | (b0 & 0xAA);
    unsigned char a1 = (b1 & 0x01) | (b0 & 0x55) << 1;
    switch (d) {
    case 0:
        break;
    case 1:
        if (a0 & 0xC0) {
            *f = e[a0 >> 6 & 0x03];
            f++;
            c--;
        }
        if (c == 0) {
            break;
        }
        if (a1 & 0xC0) {
            *f = e[a1 >> 6 & 0x03];
            f++;
            c--;
        }
        if (c == 0) {
            break;
        }
    case 2:
        if (a0 & 0x30) {
            *f = e[a0 >> 4 & 0x03];
            f++;
            c--;
        }
        if (c == 0) {
            break;
        }
        if (a1 & 0x30) {
            *f = e[a1 >> 4 & 0x03];
            f++;
            c--;
        }
        if (c == 0) {
            break;
        }
    case 3:
        if (a0 & 0x0C) {
            *f = e[a0 >> 2 & 0x03];
            f++;
            c--;
        }
        if (c == 0) {
            break;
        }
        if (a1 & 0x0C) {
            *f = e[a1 >> 2 & 0x03];
            f++;
            c--;
        }
        if (c == 0) {
            break;
        }
    case 4:
        if (a0 & 0x03) {
            *f = e[a0 & 0x03];
            f++;
            c--;
        }
        if (c == 0) {
            break;
        }
        if (a1 & 0x03) {
            *f = e[a1 & 0x03];
        }
        break;
    case 5:
        break;
    case 6:
        break;
    case 7:
        break;
    }
}
