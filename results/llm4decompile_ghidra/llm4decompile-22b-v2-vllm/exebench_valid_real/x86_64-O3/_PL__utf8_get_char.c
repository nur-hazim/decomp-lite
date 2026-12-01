char *
utf8_get_char(char *p, int *ch)
{
    int c, d, e, f, g;

    if ((*p & 0xe0) == 0xc0) {
        if ((p[1] & 0xc0) != 0x80)
            goto invalid_sequence;
        c = ((p[0] & 0x1f) << 6) | (p[1] & 0x3f);
        p += 2;
    } else if ((*p & 0xf0) == 0xe0) {
        if ((p[1] & 0xc0) != 0x80 || (p[2] & 0xc0) != 0x80)
            goto invalid_sequence;
        c = ((p[0] & 0x0f) << 12) | ((p[1] & 0x3f) << 6) | (p[2] & 0x3f);
        p += 3;
    } else if ((*p & 0xf8) == 0xf0) {
        if ((p[1] & 0xc0) != 0x80 || (p[2] & 0xc0) != 0x80 || (p[3] & 0xc0) != 0x80)
            goto invalid_sequence;
        c = ((p[0] & 0x07) << 18) | ((p[1] & 0x3f) << 12) | ((p[2] & 0x3f) << 6) | (p[3] & 0x3f);
        p += 4;
    } else if ((*p & 0xfc) == 0xf8) {
        if ((p[1] & 0xc0) != 0x80 || (p[2] & 0xc0) != 0x80 || (p[3] & 0xc0) != 0x80 || (p[4] & 0xc0) != 0x80)
            goto invalid_sequence;
        c = ((p[0] & 0x03) << 24) | ((p[1] & 0x3f) << 18) | ((p[2] & 0x3f) << 12) | ((p[3] & 0x3f) << 6) | (p[4] & 0x3f);
        p += 5;
    } else if ((*p & 0xfe) == 0xfc) {
        if ((p[1] & 0xc0) != 0x80 || (p[2] & 0xc0) != 0x80 || (p[3] & 0xc0) != 0x80 || (p[4] & 0xc0) != 0x80 || (p[5] & 0xc0) != 0x80)
            goto invalid_sequence;
        c = ((p[0] & 0x01) << 30) | ((p[1] & 0x3f) << 24) | ((p[2] & 0x3f) << 18) | ((p[3] & 0x3f) << 12) | ((p[4] & 0x3f) << 6) | (p[5] & 0x3f);
        p += 6;
    } else {
        c = *p++;
    }

    *ch = c;
    return p;

invalid_sequence:
    *ch = *p++;
    return p;
}
