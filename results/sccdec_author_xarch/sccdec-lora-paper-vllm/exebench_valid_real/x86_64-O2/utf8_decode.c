ucs4_t utf8_to_ucs4(const char *str, int *pos) {
    ucs4_t ucs4;
    int i = *pos;
    ucs4 = (ucs4_t)str[i];
    if (ucs4 < 0x80) {
        ucs4 = ucs4;
        i++;
    } else if ((ucs4 & 0xE0) == 0xC0) {
        ucs4 = ((ucs4 & 0x1F) << 6) + (ucs4_t)str[i + 1] & 0x3F;
        i += 2;
    } else if ((ucs4 & 0xF0) == 0xE0) {
        ucs4 = ((ucs4 & 0x0F) << 12) + ((ucs4_t)str[i + 1] & 0x3F) << 6 +
              (ucs4_t)str[i + 2] & 0x3F;
        i += 3;
    } else if ((ucs4 & 0xF8) == 0xF0) {
        ucs4 = ((ucs4 & 0x07) << 18) + ((ucs4_t)str[i + 1] & 0x3F) << 12 +
              ((ucs4_t)str[i + 2] & 0x3F) << 6 + (ucs4_t)str[i + 3] & 0x3F;
        i += 4;
    } else if ((ucs4 & 0xFC) == 0xF8) {
        ucs4 = ((ucs4 & 0x03) << 24) + ((ucs4_t)str[i + 1] & 0x3F) << 18 +
              ((ucs4_t)str[i + 2] & 0x3F) << 12 + ((ucs4_t)str[i + 3] & 0x3F) << 6 +
              (ucs4_t)str[i + 4] & 0x3F;
        i += 5;
    } else if ((ucs4 & 0xFE) == 0xFC) {
        ucs4 = ((ucs4 & 0x01) << 30) + ((ucs4_t)str[i + 1] & 0x3F) << 24 +
              ((ucs4_t)str[i + 2] & 0x3F) << 18 + ((ucs4_t)str[i + 3] & 0x3F) << 12 +
              ((ucs4_t)str[i + 4] & 0x3F) << 6 + (ucs4_t)str[i + 5] & 0x3F;
        i += 6;
    } else {
        ucs4 = 0x3F;
        i++;
    }
    *pos = i;
    return ucs4;
}
