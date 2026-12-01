uchar sub_10f9(char *s, int *i) {
    uchar c = s[*i];
    if (c < 0x80) {
        return c;
    } else if ((c & 0xe0) == 0xc0) {
        return ((c & 0x1f) << 6) + (s[*i + 1] & 0x3f);
    } else if ((c & 0xf0) == 0xe0) {
        return ((c & 0x0f) << 12) + ((s[*i + 1] & 0x3f) << 6) + (s[*i + 2] & 0x3f);
    } else if ((c & 0xf8) == 0xf0) {
        return ((c & 0x07) << 18) + ((s[*i + 1] & 0x3f) << 12) + ((s[*i + 2] & 0x3f) << 6) + (s[*i + 3] & 0x3f);
    } else if ((c & 0xfc) == 0xf8) {
        return ((c & 0x03) << 24) + ((s[*i + 1] & 0x3f) << 18) + ((s[*i + 2] & 0x3f) << 12) + ((s[*i + 3] & 0x3f) << 6) + (s[*i + 4] & 0x3f);
    } else if ((c & 0xfe) == 0xfc) {
        return ((c & 0x01) << 26) + ((s[*i + 1] & 0x3f) << 22) + ((s[*i + 2] & 0x3f) << 18) + ((s[*i + 3] & 0x3f) << 12) + ((s[*i + 4] & 0x3f) << 6) + (s[*i + 5] & 0x3f);
    } else {
        return 0x3f;
    }
    *i += 1;
}
