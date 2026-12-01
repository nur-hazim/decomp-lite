 size_t sub_112e(const char *str, int *val) {
    unsigned char c = (unsigned char)str[0];
    if (c < 0x80) {
        if (val) *val = c;
        return 1;
    } else if (c < 0xC2) {
        if (val) *val = -c;
        return 1;
    } else if (c < 0xE0) {
        unsigned char c2 = (unsigned char)str[1];
        if (c2 < 0x80 || c2 >= 0x40) {
            if (val) *val = -c;
            return 1;
        }
        if (val) *val = ((c & 0x1F) << 6) | (c2 & 0x3F);
        return 2;
    } else if (c < 0xF0) {
        unsigned char c2 = (unsigned char)str[1];
        if (c == 0xE0 && (c2 < 0xA0 || c2 > 0xBF)) {
            if (val) *val = -c;
            return 1;
        } else if (c2 < 0x80 || c2 > (c == 0xED ? 0x9F : 0xBF)) {
            if (val) *val = -c;
            return 1;
        }
        unsigned char c3 = (unsigned char)str[2];
        if (c3 < 0x80 || c3 >= 0x40) {
            if (val) *val = -c;
            return 1;
        }
        if (val) *val = ((c & 0x0F) << 12) | ((c2 & 0x3F) << 6) | (c3 & 0x3F);
        return 3;
    } else if (c < 0xF5) {
        unsigned char c2 = (unsigned char)str[1];
        if (c == 0xF0 && (c2 < 0x90 || c2 > 0xBF)) {
            if (val) *val = -c;
            return 1;
        } else if (c2 < 0x80 || c2 > (c == 0xF4 ? 0x8F : 0xBF)) {
            if (val) *val = -c;
            return 1;
        }
        unsigned char c3 = (unsigned char)str[2];
        if (c3 < 0x80 || c3 >= 0x40) {
            if (val) *val = -c;
            return 1;
        }
        unsigned char c4 = (unsigned char)str[3];
        if (c4 < 0x80 || c4 >= 0x40) {
            if (val) *val = -c;
            return 1;
        }
        if (val) *val = ((c & 0x0F) << 18) | ((c2 & 0x3F) << 12) | ((c3 & 0x3F) << 6) | (c4 & 0x3F);
        return 4;
    } else {
        if (val) *val = -c;
        return 1;
    }
}
