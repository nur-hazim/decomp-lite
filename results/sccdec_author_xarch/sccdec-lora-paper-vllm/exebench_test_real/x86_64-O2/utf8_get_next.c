uchar sub_1160(uchar *utf8, uint *unicode) {
    uchar c = utf8[0];
    if (c < 0x80) {
        if (unicode) {
            *unicode = -c;
        }
        return 1;
    }
    if (c < 0xC2) {
        return 1;
    }
    if (c < 0xE0) {
        if (utf8[1] < 0x80 || utf8[1] > 0xBF) {
            return 1;
        }
        if (unicode) {
            *unicode = (c & 0x1F) << 6 | (utf8[1] & 0x3F);
        }
        return 2;
    }
    if (c < 0xF0) {
        if (utf8[1] < 0x80 || utf8[1] > 0xBF) {
            return 1;
        }
        if (utf8[2] < 0x80 || utf8[2] > 0xBF) {
            return 1;
        }
        if (unicode) {
            *unicode = (c & 0x0F) << 12 | (utf8[1] & 0x3F) << 6 | (utf8[2] & 0x3F);
        }
        return 3;
    }
    if (c < 0xF5) {
        if (utf8[1] < 0x80 || utf8[1] > 0xBF) {
            return 1;
        }
        if (utf8[2] < 0x80 || utf8[2] > 0xBF) {
            return 1;
        }
        if (utf8[3] < 0x80 || utf8[3] > 0xBF) {
            return 1;
        }
        if (unicode) {
            *unicode = (c & 0x07) << 18 | (utf8[1] & 0x3F) << 12 | (utf8[2] & 0x3F) << 6 | (utf8[3] & 0x3F);
        }
        return 4;
    }
    return 1;
}
