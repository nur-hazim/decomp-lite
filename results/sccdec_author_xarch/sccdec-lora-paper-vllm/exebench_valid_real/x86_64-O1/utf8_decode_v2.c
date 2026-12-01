ucs4_t sub_112e(const char* text, size_t len, size_t* rlen) {
    if (len == 0 || text[0] == '\0') {
        if (rlen) *rlen = 0;
        return 0xFFFFFFFF;
    }
    if (text[0] >= 0x80) {
        if ((text[0] & 0xE0) == 0xC0) {
            if (len < 2 || text[1] == '\0') {
                if (rlen) *rlen = 1;
                return 0xFFFFFFFF;
            }
            if (rlen) *rlen = 2;
            return ((text[0] & 0x1F) << 6) | (text[1] & 0x3F);
        } else if ((text[0] & 0xF0) == 0xE0) {
            if (len < 3 || text[1] == '\0' || text[2] == '\0') {
                if (rlen) *rlen = 3;
                return 0xFFFFFFFF;
            }
            return ((text[0] & 0x0F) << 12) | ((text[1] & 0x3F) << 6) | (text[2] & 0x3F);
        } else if ((text[0] & 0xF8) == 0xF0) {
            if (len < 4 || text[1] == '\0' || text[2] == '\0' || text[3] == '\0') {
                if (rlen) *rlen = 4;
                return 0xFFFFFFFF;
            }
            return ((text[0] & 0x07) << 18) | ((text[1] & 0x3F) << 12) | ((text[2] & 0x3F) << 6) | (text[3] & 0x3F);
        }
    }
    if (rlen) *rlen = 1;
    return text[0] & 0x7F;
}
