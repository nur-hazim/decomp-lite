 int utf8_to_unicode(const char *utf8, int *unicode, int *bytes, size_t len) {
    int c = utf8[0];
    if ((c & 0xf8) == 0xf0) {
        if (len < 4 || (utf8[1] & 0xc0) != 0x80 || (utf8[2] & 0xc0) != 0x80 || (utf8[3] & 0xc0) != 0x80) {
            return 2;
        }
        *bytes = 4;
        *unicode |= (c & 0x07) << 18;
        *unicode <<= 6;
        *unicode |= (utf8[1] & 0x3f) << 6;
        *unicode <<= 6;
        *unicode |= (utf8[2] & 0x3f) << 6;
        *unicode <<= 6;
        *unicode |= (utf8[3] & 0x3f);
    } else if ((c & 0xf0) == 0xe0) {
        if (len < 3 || (utf8[1] & 0xc0) != 0x80 || (utf8[2] & 0xc0) != 0x80) {
            return 2;
        }
        *bytes = 3;
        *unicode |= (c & 0x0f) << 12;
        *unicode <<= 6;
        *unicode |= (utf8[1] & 0x3f) << 6;
        *unicode <<= 6;
        *unicode |= (utf8[2] & 0x3f);
    } else if ((c & 0xe0) == 0xc0) {
        if (len < 2 || (utf8[1] & 0xc0) != 0x80) {
            return 2;
        }
        *bytes = 2;
        *unicode |= (c & 0x1f) << 6;
        *unicode <<= 6;
        *unicode |= (utf8[1] & 0x3f);
    } else if (c & 0x80) {
        return 2;
    } else {
        *bytes = 1;
        *unicode = c;
    }
    return 0;
}
