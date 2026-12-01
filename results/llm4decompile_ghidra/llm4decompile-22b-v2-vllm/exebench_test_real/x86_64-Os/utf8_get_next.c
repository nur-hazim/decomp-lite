int
utf8_to_uc(const unsigned char *src, int *result)
{
    int length;
    int uc;

    if (src[0] < 0x80) {
        length = 1;
        uc = src[0];
    } else if (src[0] < 0xc2) {
        length = 1;
        uc = -src[0];
    } else if (src[0] < 0xe0) {
        if (src[1] < 0x80 || src[1] > 0xbf) {
            length = 1;
            uc = -src[0];
        } else {
            length = 2;
            uc = ((src[0] & 0x1f) << 6) | (src[1] & 0x3f);
        }
    } else if (src[0] < 0xf0) {
        if (src[1] < 0x80 ||
            (src[0] == 0xe0 && src[1] > 0x9f) ||
            (src[0] == 0xed && src[1] > 0x9f) ||
            src[1] > 0xbf) {
            length = 1;
            uc = -src[0];
        } else {
            length = 3;
            uc = ((src[0] & 0x0f) << 12) | ((src[1] & 0x3f) << 6) |
                 (src[2] & 0x3f);
        }
    } else if (src[0] < 0xf5) {
        if (src[1] < 0x80 ||
            (src[0] == 0xf0 && src[1] > 0x8f) ||
            (src[0] == 0xf4 && src[1] > 0x8f) ||
            src[1] > 0xbf || src[2] < 0x80 || src[2] > 0xbf ||
            src[3] < 0x80 || src[3] > 0xbf) {
            length = 1;
            uc = -src[0];
        } else {
            length = 4;
            uc = ((src[0] & 0x07) << 18) | ((src[1] & 0x3f) << 12) |
                 ((src[2] & 0x3f) << 6) | (src[3] & 0x3f);
        }
    } else {
        length = 1;
        uc = -src[0];
    }

    if (result) {
        *result = uc;
    }

    return length;
}
