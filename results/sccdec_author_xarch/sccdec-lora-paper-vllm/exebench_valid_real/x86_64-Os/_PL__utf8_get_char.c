uchar *sub_10f9(uchar *src, uchar *dst) {
    uchar c = *src++;
    if ((c & 0xe0) == 0xc0) {
        if ((src[0] & 0xc0) != 0x80)
            return src;
        *dst = ((c & 0x1f) << 6) | (src[0] & 0x3f);
        return src + 1;
    }
    if ((c & 0xf0) == 0xe0) {
        if ((src[0] & 0xc0) != 0x80 || (src[1] & 0xc0) != 0x80)
            return src;
        *dst = ((c & 0x0f) << 12) | ((src[0] & 0x3f) << 6) | (src[1] & 0x3f);
        return src + 2;
    }
    if ((c & 0xf8) == 0xf0) {
        if ((src[0] & 0xc0) != 0x80 || (src[1] & 0xc0) != 0x80 || (src[2] & 0xc0) != 0x80)
            return src;
        *dst = ((c & 0x07) << 18) | ((src[0] & 0x3f) << 12) | ((src[1] & 0x3f) << 6) | (src[2] & 0x3f);
        return src + 3;
    }
    if ((c & 0xfc) == 0xf8) {
        if ((src[0] & 0xc0) != 0x80 || (src[1] & 0xc0) != 0x80 || (src[2] & 0xc0) != 0x80 || (src[3] & 0xc0) != 0x80)
            return src;
        *dst = ((c & 0x03) << 24) | ((src[0] & 0x3f) << 18) | ((src[1] & 0x3f) << 12) | ((src[2] & 0x3f) << 6) | (src[3] & 0x3f);
        return src + 4;
    }
    if ((c & 0xfe) == 0xfc) {
        if ((src[0] & 0xc0) != 0x80 || (src[1] & 0xc0) != 0x80 || (src[2] & 0xc0) != 0x80 || (src[3] & 0xc0) != 0x80 || (src[4] & 0xc0) != 0x80)
            return src;
        *dst = ((c & 0x01) << 30) | ((src[0] & 0x3f) << 24) | ((src[1] & 0x3f) << 18) | ((src[2] & 0x3f) << 12) | ((src[3] & 0x3f) << 6) | (src[4] & 0x3f);
        return src + 5;
    }
    *dst = c;
    return src + 1;
}
