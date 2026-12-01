ucs4_t sub_116e(const char* src, size_t srclen, size_t* n) {
    if (srclen == 0 || src[0] == 0) {
        if (n) *n = 0;
        return 0xffffffffu;
    }
    if ((src[0] & 0x80) == 0x00) {
        if (n) *n = 1;
        return (ucs4_t)(src[0] & 0x7f);
    }
    if ((src[0] & 0xe0) == 0xc0) {
        if (n) *n = 2;
        if (srclen < 2 || src[1] == 0) return 0xffffffffu;
        return ((ucs4_t)(src[0] & 0x1f) << 6) | (ucs4_t)(src[1] & 0x3f);
    }
    if ((src[0] & 0xf0) == 0xe0) {
        if (n) *n = 3;
        if (srclen < 3 || src[1] == 0 || src[2] == 0) return 0xffffffffu;
        return ((ucs4_t)(src[0] & 0x0f) << 12) | ((ucs4_t)(src[1] & 0x3f) << 6) | (ucs4_t)(src[2] & 0x3f);
    }
    if ((src[0] & 0xf8) == 0xf0) {
        if (n) *n = 4;
        if (srclen < 4 || src[1] == 0 || src[2] == 0 || src[3] == 0) return 0xffffffffu;
        return ((ucs4_t)(src[0] & 0x07) << 18) | ((ucs4_t)(src[1] & 0x3f) << 12) | ((ucs4_t)(src[2] & 0x3f) << 6) | (ucs4_t)(src[3] & 0x3f);
    }
    if (n) *n = 0;
    return 0xffffffffu;
}
