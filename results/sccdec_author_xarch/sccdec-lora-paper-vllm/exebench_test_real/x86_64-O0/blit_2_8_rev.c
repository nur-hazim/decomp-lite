 void sub_10f9(unsigned char x, unsigned char y, unsigned char n, unsigned char m, unsigned char *src, unsigned char *dst) {
    unsigned char x_even = ((y & 0x02) >> 1) | (x & 0xAA);
    unsigned char x_odd = (y & 0x55) | ((x & 0x55) << 1);
    switch (m) {
    case 0:
        break;
    case 1:
        if (x_odd & 0x03) {
            *dst = src[x_odd & 0x03];
            dst++;
            n--;
        }
        if (n == 0)
            break;
    case 2:
        if (x_even & 0x03) {
            *dst = src[x_even & 0x03];
            dst++;
            n--;
        }
        if (n == 0)
            break;
    case 3:
        if (x_odd & 0x0C) {
            *dst = src[(x_odd & 0x0C) >> 2];
            dst++;
            n--;
        }
        if (n == 0)
            break;
    case 4:
        if (x_even & 0x0C) {
            *dst = src[(x_even & 0x0C) >> 2];
            dst++;
            n--;
        }
        if (n == 0)
            break;
    case 5:
        if (x_odd & 0x30) {
            *dst = src[(x_odd & 0x30) >> 4];
            dst++;
            n--;
        }
        if (n == 0)
            break;
    case 6:
        if (x_even & 0x30) {
            *dst = src[(x_even & 0x30) >> 4];
            dst++;
            n--;
        }
        if (n == 0)
            break;
    case 7:
        if (x_odd & 0xC0) {
            *dst = src[(x_odd & 0xC0) >> 6];
            dst++;
            n--;
        }
        if (n == 0)
            break;
    case 8:
        if (x_even & 0xC0) {
            *dst = src[(x_even & 0xC0) >> 6];
            dst++;
            n--;
        }
        if (n == 0)
            break;
    }
}
