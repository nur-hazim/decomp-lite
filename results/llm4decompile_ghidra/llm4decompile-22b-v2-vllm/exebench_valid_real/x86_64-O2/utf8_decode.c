int
UTF82UNICODE(const char *utf8, int *idx)
{
    int ch;
    int c1, c2, c3, c4, c5, c6;

    c1 = utf8[*idx];
    if (c1 >= 0 && c1 <= 0x7f) {
        ch = c1;
        (*idx)++;
        return (ch);
    }
    if ((c1 & 0xe0) == 0xc0) {
        c2 = utf8[*idx + 1];
        ch = (((c1 & 0x1f) << 6) | (c2 & 0x3f));
        (*idx) += 2;
        return (ch);
    }
    if ((c1 & 0xf0) == 0xe0) {
        c2 = utf8[*idx + 1];
        c3 = utf8[*idx + 2];
        ch = (((c1 & 0x0f) << 12) | ((c2 & 0x3f) << 6) | (c3 & 0x3f));
        (*idx) += 3;
        return (ch);
    }
    if ((c1 & 0xf8) == 0xf0) {
        c2 = utf8[*idx + 1];
        c3 = utf8[*idx + 2];
        c4 = utf8[*idx + 3];
        ch = (((c1 & 0x07) << 18) | ((c2 & 0x3f) << 12) |
              ((c3 & 0x3f) << 6) | (c4 & 0x3f));
        (*idx) += 4;
        return (ch);
    }
    if ((c1 & 0xfc) == 0xf8) {
        c2 = utf8[*idx + 1];
        c3 = utf8[*idx + 2];
        c4 = utf8[*idx + 3];
        c5 = utf8[*idx + 4];
        ch = (((c1 & 0x03) << 24) | ((c2 & 0x3f) << 18) |
              ((c3 & 0x3f) << 12) | ((c4 & 0x3f) << 6) | (c5 & 0x3f));
        (*idx) += 5;
        return (ch);
    }
    if ((c1 & 0xfe) == 0xfc) {
        c2 = utf8[*idx + 1];
        c3 = utf8[*idx + 2];
        c4 = utf8[*idx + 3];
        c5 = utf8[*idx + 4];
        c6 = utf8[*idx + 5];
        ch = (((c1 & 0x01) << 30) | ((c2 & 0x3f) << 24) |
              ((c3 & 0x3f) << 18) | ((c4 & 0x3f) << 12) |
              ((c5 & 0x3f) << 6) | (c6 & 0x3f));
        (*idx) += 6;
        return (ch);
    }
    (*idx)++;
    return (0x3f);
}
