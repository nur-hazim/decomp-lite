 int sub_1160(const char *src, int *dst) {
    unsigned char c = (unsigned char) *src++;
    if (c < 0x80) {
        if (dst)
            *dst = -c;
        return 1;
    } else if (c < 0xC2) {
        return 0;
    } else if (c < 0xE0) {
        if (c == 0xE0 && (unsigned char) *src < 0xA0)
            return 0;
        if ((unsigned char) *src < 0x80 || (c == 0xED && (unsigned char) *src > 0x9F) || (c == 0xEF && (unsigned char) *src > 0xBF))
            return 0;
        if (dst)
            *dst = ((c & 0x1F) << 6) | (*src & 0x3F);
        return 2;
    } else if (c < 0xF0) {
        if (c == 0xF0 && (unsigned char) *src < 0x90)
            return 0;
        if ((unsigned char) *src < 0x80 || (c == 0xF4 && (unsigned char) *src > 0x8F) || (c == 0xF7 && (unsigned char) *src > 0xBF))
            return 0;
        if ((unsigned char) *++src < 0x80 || (unsigned char) *++src < 0x80)
            return 0;
        if (dst)
            *dst = ((c & 0x0F) << 12) | ((*src++ & 0x3F) << 6) | (*src & 0x3F);
        return 3;
    } else if (c < 0xF5) {
        if (c == 0xF5 && (unsigned char) *src < 0x90)
            return 0;
        if ((unsigned char) *src < 0x80 || (c == 0xF5 && (unsigned char) *src > 0x8F) || (c == 0xF6 && (unsigned char) *src > 0xBF))
            return 0;
        if ((unsigned char) *++src < 0x80 || (unsigned char) *++src < 0x80 || (unsigned char) *++src < 0x80)
            return 0;
        if (dst)
            *dst = ((c & 0x0F) << 18) | ((*src++ & 0x3F) << 12) | ((*src++ & 0x3F) << 6) | (*src & 0x3F);
        return 4;
    } else {
        return 0;
    }
}
