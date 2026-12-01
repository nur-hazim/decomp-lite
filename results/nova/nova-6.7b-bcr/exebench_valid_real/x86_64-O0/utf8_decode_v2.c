static int func0(const char *s, size_t n, unsigned *result) {
    if (n == 0 || *s == '\0') {
        if (result)
            *result = 0;
        return -1;
    }

    if (*s & 0x80) {
        if (result)
            *result = 1;
        do {
            if (n < 2 || s[1] == '\0')
                return -1;
            if (s[0] & 0xC0!= 0xC0 || s[1] & 0xC0!= 0x80)
                return -1;
            if (result)
                *result = ((*s & 0x1F) << 6) | (s[1] & 0x3F);
            return 2;
        } while (0);
    }

    if ((*s & 0xE0) == 0xC0) {
        if (result)
            *result = 2;
        do {
            if (n < 2 || s[1] == '\0')
                return -1;
            if (s[0] & 0xC0!= 0xE0 || s[1] & 0xC0!= 0x80)
                return -1;
            if (result)
                *result = ((*s & 0x1F) << 6) | (s[1] & 0x3F);
            return 2;
        } while (0);
    }

    if ((*s & 0xF0) == 0xE0) {
        if (result)
            *result = 3;
        do {
            if (n < 3 || s[1] == '\0' || s[2] == '\0')
                return -1;
            if (s[0] & 0xC0!= 0xE0 || s[1] & 0xC0!= 0x80 ||
                s[2] & 0xC0!= 0x80)
                return -1;
            if (result)
                *result = ((*s & 0x0F) << 12) | ((s[1] & 0x3F) << 6) |
                          (s[2] & 0x3F);
            return 3;
        } while (0);
    }

    if ((*s & 0xF8) == 0xF0) {
        if (result)
            *result = 4;
        do {
            if (n < 4 || s[1] == '\0' || s[2] == '\0' || s[3] == '\0')
                return -1;
            if (s[0] & 0xC0!= 0xF0 || s[1] & 0xC0!= 0x80 ||
                s[2] & 0xC0!= 0x80 || s[3] & 0xC0!= 0x80)
                return -1;
            if (result)
                *result = ((*s & 0x07) << 18) | ((s[1] & 0x3F) << 12) |
                          ((s[2] & 0x3F) << 6) | (s[3] & 0x3F);
            return 4;
        } while (0);
    }

    if (result)
        *result = 0;
    return -1;
}
