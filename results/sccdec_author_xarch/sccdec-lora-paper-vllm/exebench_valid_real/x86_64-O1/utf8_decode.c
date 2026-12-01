uchar sub_10f9(uchar *buf, int *pos) {
    uchar c = buf[*pos];
    if (c < 0x80) {
        (*pos)++;
        return c;
    }
    if ((c & 0xe0) == 0xc0) {
        c = ((c & 0x1f) << 6) | (buf[(*pos) + 1] & 0x3f);
        (*pos) += 2;
        return c;
    }
    if ((c & 0xf0) == 0xe0) {
        c = ((c & 0x0f) << 12) | ((buf[(*pos) + 1] & 0x3f) << 6) | (buf[(*pos) + 2] & 0x3f);
        (*pos) += 3;
        return c;
    }
    if ((c & 0xf8) == 0xf0) {
        c = ((c & 0x07) << 18) | ((buf[(*pos) + 1] & 0x3f) << 12) | ((buf[(*pos) + 2] & 0x3f) << 6) | (buf[(*pos) + 3] & 0x3f);
        (*pos) += 4;
        return c;
    }
    if ((c & 0xfc) == 0xf8) {
        c = ((c & 0x03) << 24) | ((buf[(*pos) + 1] & 0x3f) << 18) | ((buf[(*pos) + 2] & 0x3f) << 12) | ((buf[(*pos) + 3] & 0x3f) << 6) | (buf[(*pos) + 4] & 0x3f);
        (*pos) += 5;
        return c;
    }
    if ((c & 0xfe) == 0xfc) {
        c = ((c & 0x01) << 30) | ((buf[(*pos) + 1] & 0x3f) << 24) | ((buf[(*pos) + 2] & 0x3f) << 18) | ((buf[(*pos) + 3] & 0x3f) << 12) | ((buf[(*pos) + 4] & 0x3f) << 6) | (buf[(*pos) + 5] & 0x3f);
        (*pos) += 6;
        return c;
    }
    (*pos)++;
    return 0x3f;
}
