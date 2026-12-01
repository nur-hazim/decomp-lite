uchar *sub_10f9(uchar *src, int *dst) {
    uchar *p = src;
    int c = *p;
    if ((c & 0xe0) == 0xc0) {
        if ((p[1] & 0xc0) != 0x80)
            return p;
        *dst = ((c & 0x1f) << 6) | (p[1] & 0x3f);
        return p + 2;
    }
    if ((c & 0xf0) == 0xe0) {
        if ((p[1] & 0xc0) != 0x80 || (p[2] & 0xc0) != 0x80)
            return p;
        *dst = ((c & 0x0f) << 12) | ((p[1] & 0x3f) << 6) | (p[2] & 0x3f);
        return p + 3;
    }
    if ((c & 0xf8) == 0xf0) {
        if ((p[1] & 0xc0) != 0x80 || (p[2] & 0xc0) != 0x80 || (p[3] & 0xc0) != 0x80)
            return p;
        *dst = ((c & 0x07) << 18) | ((p[1] & 0x3f) << 12) | ((p[2] & 0x3f) << 6) | (p[3] & 0x3f);
        return p + 4;
    }
    if ((c & 0xfc) == 0xf8) {
        if ((p[1] & 0xc0) != 0x80 || (p[2] & 0xc0) != 0x80 || (p[3] & 0xc0) != 0x80 || (p[4] & 0xc0) != 0x80)
            return p;
        *dst = ((c & 0x03) << 24) | ((p[1] & 0x3f) << 18) | ((p[2] & 0x3f) << 12) | ((p[3] & 0x3f) << 6) | (p[4] & 0x3f);
        return p + 5;
    }
    if ((c & 0xfe) == 0xfc) {
        if ((p[1] & 0xc0) != 0x80 || (p[2] & 0xc0) != 0x80 || (p[3] & 0xc0) != 0x80 || (p[4] & 0xc0) != 0x80 || (p[5] & 0xc0) != 0x80)
            return p;
        *dst = ((c & 0x01) << 28) | ((p[1] & 0x3f) << 24) | ((p[2] & 0x3f) << 18) | ((p[3] & 0x3f) << 12) | ((p[4] & 0x3f) << 6) | (p[5] & 0x3f);
        return p + 6;
    }
    return p + 1;
}
