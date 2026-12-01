 void sub_10f9(unsigned char mode, unsigned short arg1, unsigned short arg2, unsigned char *result) {
    unsigned char r1, g1, b1, r2, g2, b2;
    r1 = (arg1 & 0x1F) << 3;
    g1 = ((arg1 >> 3) & 0x3F) << 2;
    b1 = (arg1 >> 11) << 3;
    r2 = (arg2 & 0x1F) << 3;
    g2 = ((arg2 >> 3) & 0x3F) << 2;
    b2 = (arg2 >> 11) << 3;
    switch (mode) {
        case 0:
            result[0] = r1;
            result[1] = g1;
            result[2] = b1;
            break;
        case 1:
            result[0] = r2;
            result[1] = g2;
            result[2] = b2;
            break;
        case 2:
            if (arg1 < arg2) {
                result[0] = (r1 + r2) / 2;
                result[1] = (g1 + g2) / 2;
                result[2] = (b1 + b2) / 2;
            } else {
                result[0] = r1;
                result[1] = g1;
                result[2] = b1;
            }
            break;
        case 3:
            if (arg1 < arg2) {
                result[0] = (r1 + r2 * 2) / 3;
                result[1] = (g1 + g2 * 2) / 3;
                result[2] = (b1 + b2 * 2) / 3;
            } else {
                result[0] = r1 / 2;
                result[1] = g1 / 2;
                result[2] = b1 / 2;
            }
            break;
        default:
            result[0] = 0;
            result[1] = 0;
            result[2] = 0;
            break;
    }
}
