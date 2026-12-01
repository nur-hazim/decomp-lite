ucs4_t sub_112c(const char *source, size_t length, size_t *accepted) {
    if (length == 0 || *source == '\0') {
        if (accepted) *accepted = 0;
        return (ucs4_t) -1;
    }
    if ((source[0] & 0x80) == 0x00) {
        if (accepted) *accepted = 1;
        return (ucs4_t) source[0];
    }
    if ((source[0] & 0xe0) == 0xc0) {
        if (length < 2 || source[1] == '\0') {
            if (accepted) *accepted = 0;
            return (ucs4_t) -1;
        }
        if (accepted) *accepted = 2;
        return (ucs4_t) (((source[0] & 0x1f) << 6) | (source[1] & 0x3f));
    }
    if ((source[0] & 0xf0) == 0xe0) {
        if (length < 3 || source[1] == '\0' || source[2] == '\0') {
            if (accepted) *accepted = 0;
            return (ucs4_t) -1;
        }
        if (accepted) *accepted = 3;
        return (ucs4_t) (((source[0] & 0x0f) << 12) | ((source[1] & 0x3f) << 6) | (source[2] & 0x3f));
    }
    if ((source[0] & 0xf8) == 0xf0) {
        if (length < 4 || source[1] == '\0' || source[2] == '\0' || source[3] == '\0') {
            if (accepted) *accepted = 0;
            return (ucs4_t) -1;
        }
        if (accepted) *accepted = 4;
        return (ucs4_t) (((source[0] & 0x07) << 18) | ((source[1] & 0x3f) << 12) | ((source[2] & 0x3f) << 6) | (source[3] & 0x3f));
    }
    if (accepted) *accepted = 0;
    return (ucs4_t) -1;
}
