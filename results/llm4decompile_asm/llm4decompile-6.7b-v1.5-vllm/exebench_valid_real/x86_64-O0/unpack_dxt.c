void sub_10f9(unsigned char op, unsigned short arg1, unsigned short arg2, unsigned char *result) {
    unsigned short r1 = (arg1 & 0x1F) << 3;
    unsigned short g1 = ((arg1 >> 5) & 0x3F) << 2;
    unsigned short b1 = ((arg1 >> 11) & 0x3F) << 3;
    unsigned short r2 = (arg2 & 0x1F) << 3;
    unsigned short g2 = ((arg2 >> 5) & 0x3F) << 2;
    unsigned short b2 = ((arg2 >> 11) & 0x3F) << 3;

    switch (op) {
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
                result[0] = (r1 + r2 * 2) / 3;
                result[1] = (g1 + g2 * 2) / 3;
                result[2] = (b1 + b2 * 2) / 3;
            } else {
                result[0] = (r1 + r2) / 2;
                result[1] = (g1 + g2) / 2;
                result[2] = (b1 + b2) / 2;
            }
            break;
        case 3:
            if (arg1 < arg2) {
                result[0] = (r1 + r2 * 3) / 2;
                result[1] = (g1 + g2 * 3) / 2;
                result[2] = (b1 + b2 * 3) / 2;
            } else {
                result[0] = result[1] = result[2] = 0;
            }
            break;
    }
}
