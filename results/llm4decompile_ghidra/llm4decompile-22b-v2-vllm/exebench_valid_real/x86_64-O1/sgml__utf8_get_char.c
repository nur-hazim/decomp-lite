const char *
decode_utf8(const char *utf8, int *ucp)
{
    int c, uc;

    c = *utf8;
    if ((c & 0xe0) == 0xc0) {
        if ((utf8[1] & 0xc0) != 0x80)
            goto invalid_sequence;
        uc = ((c & 0x1f) << 6) | (utf8[1] & 0x3f);
        utf8 += 2;
    } else if ((c & 0xf0) == 0xe0) {
        if ((utf8[1] & 0xc0) != 0x80 || (utf8[2] & 0xc0) != 0x80)
            goto invalid_sequence;
        uc = ((c & 0x0f) << 12) | ((utf8[1] & 0x3f) << 6) | (utf8[2] & 0x3f);
        utf8 += 3;
    } else if ((c & 0xf8) == 0xf0) {
        if ((utf8[1] & 0xc0) != 0x80 || (utf8[2] & 0xc0) != 0x80 ||
            (utf8[3] & 0xc0) != 0x80)
            goto invalid_sequence;
        uc = ((c & 0x07) << 18) | ((utf8[1] & 0x3f) << 12) |
             ((utf8[2] & 0x3f) << 6) | (utf8[3] & 0x3f);
        utf8 += 4;
    } else if ((c & 0xfc) == 0xf8) {
        if ((utf8[1] & 0xc0) != 0x80 || (utf8[2] & 0xc0) != 0x80 ||
            (utf8[3] & 0xc0) != 0x80 || (utf8[4] & 0xc0) != 0x80)
            goto invalid_sequence;
        uc = ((c & 0x03) << 24) | ((utf8[1] & 0x3f) << 18) |
             ((utf8[2] & 0x3f) << 12) | ((utf8[3] & 0x3f) << 6) |
             (utf8[4] & 0x3f);
        utf8 += 5;
    } else if ((c & 0xfe) == 0xfc) {
        if ((utf8[1] & 0xc0) != 0x80 || (utf8[2] & 0xc0) != 0x80 ||
            (utf8[3] & 0xc0) != 0x80 || (utf8[4] & 0xc0) != 0x80 ||
            (utf8[5] & 0xc0) != 0x80)
            goto invalid_sequence;
        uc = ((c & 0x01) << 30) | ((utf8[1] & 0x3f) << 24) |
             ((utf8[2] & 0x3f) << 18) | ((utf8[3] & 0x3f) << 12) |
             ((utf8[4] & 0x3f) << 6) | (utf8[5] & 0x3f);
        utf8 += 6;
    } else {
invalid_sequence:
        uc = *utf8++;
    }
    *ucp = uc;
    return utf8;
}
