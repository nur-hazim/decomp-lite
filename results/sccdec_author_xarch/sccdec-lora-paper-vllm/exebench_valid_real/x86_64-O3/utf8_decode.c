ucs4_t utf8_to_ucs4(const char *str, int *pos) {
    ucs4_t ucs4;
    char c = str[*pos];
    if (c < 0x80) {
        ucs4 = c;
        (*pos)++;
    } else if ((c & 0xe0) == 0xc0) {
        ucs4 = ((c & 0x1f) << 6) + (str[*pos + 1] & 0x3f);
        (*pos) += 2;
    } else if ((c & 0xf0) == 0xe0) {
        ucs4 = ((c & 0x0f) << 12) + ((str[*pos + 1] & 0x3f) << 6) + (str[*pos + 2] & 0x3f);
        (*pos) += 3;
    } else if ((c & 0xf8) == 0xf0) {
        ucs4 = ((c & 0x07) << 18) + ((str[*pos + 1] & 0x3f) << 12) + ((str[*pos + 2] & 0x3f) << 6) + (str[*pos + 3] & 0x3f);
        (*pos) += 4;
    } else if ((c & 0xfc) == 0xf8) {
        ucs4 = ((c & 0x03) << 24) + ((str[*pos + 1] & 0x3f) << 18) + ((str[*pos + 2] & 0x3f) << 12) + ((str[*pos + 3] & 0x3f) << 6) + (str[*pos + 4] & 0x3f);
        (*pos) += 5;
    } else if ((c & 0xfe) == 0xfc) {
        ucs4 = ((c & 0x01) << 30) + ((str[*pos + 1] & 0x3f) << 24) + ((str[*pos + 2] & 0x3f) << 18) + ((str[*pos + 3] & 0x3f) << 12) + ((str[*pos + 4] & 0x3f) << 6) + (str[*pos + 5] & 0x3f);
        (*pos) += 6;
    } else {
        ucs4 = 0x3f;
        (*pos)++;
    }
    return ucs4;
}
