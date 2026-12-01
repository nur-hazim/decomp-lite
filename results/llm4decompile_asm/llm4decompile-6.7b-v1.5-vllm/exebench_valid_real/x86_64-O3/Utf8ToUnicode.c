size_t
utf8_decode(const char *str, int *codepoint, size_t *bytes, size_t len)
{
    int c = *str;
    if ((c & 0xf8) == 0xf0) {
        if (len < 4 || (str[1] & 0xc0) != 0x80 || (str[2] & 0xc0) != 0x80 ||
            (str[3] & 0xc0) != 0x80) {
            return 2;
        }
        *bytes = 4;
        *codepoint |= (c & 0x07) << 18;
        *codepoint <<= 6;
        *codepoint |= (str[1] & 0x3f) << 6;
        *codepoint <<= 6;
        *codepoint |= (str[2] & 0x3f) << 6;
        *codepoint <<= 6;
        *codepoint |= (str[3] & 0x3f);
    } else if ((c & 0xf0) == 0xe0) {
        if (len < 3 || (str[1] & 0xc0) != 0x80 || (str[2] & 0xc0) != 0x80) {
            return 2;
        }
        *bytes = 3;
        *codepoint |= (c & 0x0f) << 12;
        *codepoint <<= 6;
        *codepoint |= (str[1] & 0x3f) << 6;
        *codepoint <<= 6;
        *codepoint |= (str[2] & 0x3f);
    } else if ((c & 0xe0) == 0xc0) {
        if (len < 2 || (str[1] & 0xc0) != 0x80) {
            return 2;
        }
        *bytes = 2;
        *codepoint |= (c & 0x1f) << 6;
        *codepoint <<= 6;
        *codepoint |= (str[1] & 0x3f);
    } else if (c & 0x80) {
        return 2;
    } else {
        *bytes = 1;
        *codepoint = c;
    }
    return 0;
}
