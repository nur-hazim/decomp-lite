uchar *sub_10f9(uchar *src, uchar *dst) {
    uchar c = *src;
    if ((c & 0xe0) == 0xc0) {
        if ((src[1] & 0xc0) == 0x80) {
            *dst = ((c & 0x1f) << 6) | (src[1] & 0x3f);
            src += 2;
        } else if ((c & 0xfc) == 0xf8 && (src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80 && (src[3] & 0xc0) == 0x80 && (src[4] & 0xc0) == 0x80 && (src[5] & 0xc0) == 0x80) {
            *dst = ((c & 0x7) << 24) | ((src[1] & 0x3f) << 18) | ((src[2] & 0x3f) << 12) | ((src[3] & 0x3f) << 6) | (src[4] & 0x3f);
            src += 5;
        } else {
            *dst = c;
            src++;
        }
    } else if ((c & 0xf0) == 0xe0) {
        if ((src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80) {
            *dst = ((c & 0xf) << 12) | ((src[1] & 0x3f) << 6) | (src[2] & 0x3f);
            src += 3;
        } else if ((c & 0xfc) == 0xf0 && (src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80 && (src[3] & 0xc0) == 0x80 && (src[4] & 0xc0) == 0x80) {
            *dst = ((c & 0x1f) << 18) | ((src[1] & 0x3f) << 12) | ((src[2] & 0x3f) << 6) | (src[3] & 0x3f);
            src += 4;
        } else {
            *dst = c;
            src++;
        }
    } else if ((c & 0xf8) == 0xf0) {
        if ((src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80 && (src[3] & 0xc0) == 0x80 && (src[4] & 0xc0) == 0x80 && (src[5] & 0xc0) == 0x80 && (src[6] & 0xc0) == 0x80) {
            *dst = ((c & 0x3) << 24) | ((src[1] & 0x3f) << 18) | ((src[2] & 0x3f) << 12) | ((src[3] & 0x3f) << 6) | (src[4] & 0x3f);
            src += 4;
        } else {
            *dst = c;
            src++;
        }
    } else {
        *dst = c;
        src++;
    }
    return src;
}
