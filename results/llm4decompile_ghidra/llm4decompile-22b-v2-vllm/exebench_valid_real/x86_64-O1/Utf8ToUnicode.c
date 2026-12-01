int
FUN_001010f9(const char *buf, uint32_t *dest, uint32_t *len, size_t maplen)
{
    unsigned char ch;

    ch = buf[0];

    if ((ch & 0xf8) == 0xf0) {
        if (maplen < 4 || (buf[1] & 0xc0) != 0x80
            || (buf[2] & 0xc0) != 0x80 || (buf[3] & 0xc0) != 0x80) {
            return 2;
        }
        *len = 4;
        *dest = (*dest << 6) | (ch & 0x07);
        *dest = (*dest << 6) | (buf[1] & 0x3f);
        *dest = (*dest << 6) | (buf[2] & 0x3f);
        *dest = (*dest << 6) | (buf[3] & 0x3f);
        return 0;
    }

    if ((ch & 0xf0) == 0xe0) {
        if (maplen < 3 || (buf[1] & 0xc0) != 0x80
            || (buf[2] & 0xc0) != 0x80) {
            return 2;
        }
        *len = 3;
        *dest = (*dest << 6) | (ch & 0x0f);
        *dest = (*dest << 6) | (buf[1] & 0x3f);
        *dest = (*dest << 6) | (buf[2] & 0x3f);
        return 0;
    }

    if ((ch & 0xe0) == 0xc0) {
        if (maplen < 2 || (buf[1] & 0xc0) != 0x80) {
            return 2;
        }
        *len = 2;
        *dest = (*dest << 6) | (ch & 0x1f);
        *dest = (*dest << 6) | (buf[1] & 0x3f);
        return 0;
    }

    if ((ch & 0x80) == 0x00) {
        *len = 1;
        *dest = ch;
        return 0;
    }

    return 1;
}
