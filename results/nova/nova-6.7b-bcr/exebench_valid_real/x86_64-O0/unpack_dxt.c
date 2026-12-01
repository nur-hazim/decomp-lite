void func0(unsigned char n, unsigned short x, unsigned short y,
             unsigned char *out) {
    unsigned short x_out, y_out;
    unsigned char n_out;

    x_out = (x & 0x1F) << 3;
    y_out = (x >> 5) & 0x1F;
    n_out = (x >> 10) & 0x1F;

    x_out += (y & 0x1F) << 3;
    y_out += (y >> 5) & 0x1F;
    n_out += (y >> 10) & 0x1F;

    while (n > 0) {
        switch (n) {
        case 3:
            out[2] = n_out / 3;
            n_out %= 3;
        case 2:
            out[1] = y_out / 3;
            y_out %= 3;
        case 1:
            out[0] = x_out / 3;
            x_out %= 3;
        }
        n--;
    }

    out[3] = '\0';
}
