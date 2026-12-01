 int sub_116e(char *src, int *dst) {
    unsigned char *s = (unsigned char *)src;
    if (s[0] < 0x80) {
        if (dst) {
            *dst = s[0];
        }
        return 1;
    }
    if (s[0] < 0xC2) {
        if (dst) {
            *dst = -s[0];
        }
        return 1;
    }
    if (s[0] < 0xE0) {
        if (s[1] < 0x80 || s[1] >= 0xC0) {
            if (dst) {
                *dst = -s[0];
            }
            return 1;
        }
        if (dst) {
            *dst = ((s[0] & 0x1F) << 6) | (s[1] & 0x3F);
        }
        return 2;
    }
    if (s[0] < 0xF0) {
        if (s[1] < (s[0] == 0xE0 ? 0xA0 : 0x80) || s[1] > (s[0] == 0xED ? 0x9F : 0xBF)) {
            if (dst) {
                *dst = -s[0];
            }
            return 1;
        }
        if (s[2] < 0x80 || s[2] >= 0xC0) {
            if (dst) {
                *dst = -s[0];
            }
            return 1;
        }
        if (dst) {
            *dst = ((s[0] & 0x0F) << 12) | ((s[1] & 0x3F) << 6) | (s[2] & 0x3F);
        }
        return 3;
    }
    if (s[0] < 0xF5) {
        if (s[1] < (s[0] == 0xF0 ? 0x90 : 0x80) || s[1] > (s[0] == 0xF4 ? 0x8F : 0xBF)) {
            if (dst) {
                *dst = -s[0];
            }
            return 1;
        }
        if (s[2] < 0x80 || s[2] >= 0xC0) {
            if (dst) {
                *dst = -s[0];
            }
            return 1;
        }
        if (s[3] < 0x80 || s[3] >= 0xC0) {
            if (dst) {
                *dst = -s[0];
            }
            return 1;
        }
        if (dst) {
            *dst = ((s[0] & 0x07) << 18) | ((s[1] & 0x3F) << 12) | ((s[2] & 0x3F) << 6) | (s[3] & 0x3F);
        }
        return 4;
    }
    if (dst) {
        *dst = -s[0];
    }
    return 1;
}
