uchar sub_112c(uchar *src, uchar *dst) {
    uchar c = *src++;
    if (c < 0x80) {
        if (dst) {
            *dst = c;
        }
        return 1;
    } else if (c < 0xC2) {
        return 2;
    } else if (c < 0xE0) {
        uchar c2 = *src++;
        if (c2 < 0x80 || c2 > 0xBF) {
            return 2;
        }
        if (dst) {
            *dst = ((c & 0x1F) << 6) | (c2 & 0x3F);
        }
        return 2;
    } else if (c < 0xF0) {
        uchar c2 = *src++;
        if (c == 0xE0 && (c2 < 0xA0 || c2 > 0xBF)) {
            return 2;
        } else if (c2 < 0x80 || c2 > (c == 0xED ? 0x9F : 0xBF)) {
            return 2;
        }
        uchar c3 = *src++;
        if (c3 < 0x80 || c3 > 0xBF) {
            return 2;
        }
        if (dst) {
            *dst = ((c & 0x0F) << 12) | ((c2 & 0x3F) << 6) | (c3 & 0x3F);
        }
        return 3;
    } else if (c < 0xF5) {
        uchar c2 = *src++;
        if (c == 0xF0 && (c2 < 0x90 || c2 > 0xBF)) {
            return 2;
        } else if (c2 < 0x80 || c2 > (c == 0xF4 ? 0x8F : 0xBF)) {
            return 2;
        }
        uchar c3 = *src++;
        if (c3 < 0x80 || c3 > 0xBF) {
            return 2;
        }
        uchar c4 = *src++;
        if (c4 < 0x80 || c4 > 0xBF) {
            return 2;
        }
        if (dst) {
            *dst = ((c & 0x07) << 18) | ((c2 & 0x3F) << 12) | ((c3 & 0x3F) << 6) | (c4 & 0x3F);
        }
        return 4;
    } else {
        return 2;
    }
}
