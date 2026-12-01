void func0(unsigned char i, unsigned short j, unsigned short k,
             unsigned char *out) {
    unsigned short r, g, b;
    r = (j & 0x1f) << 3;
    g = ((j & 0x3e0) >> 3) << 3;
    b = ((j & 0x7c00) >> 6) << 3;
    switch (i) {
    case 0:
        out[0] = r;
        out[1] = g;
        out[2] = b;
        break;
    case 1:
        out[0] = r;
        out[1] = g;
        out[2] = b;
        break;
    case 2:
        out[0] = r;
        out[1] = g;
        out[2] = b;
        break;
    case 3:
        if (j > k) {
            out[0] = (r * 2 + g + b) / 3;
            out[1] = (r + g * 2 + b) / 3;
            out[2] = (r + g + b * 2) / 3;
        } else {
            out[0] = (r + g + b) / 2;
            out[1] = (r + g + b) / 2;
            out[2] = (r + g + b) / 2;
        }
        break;
    }
}
