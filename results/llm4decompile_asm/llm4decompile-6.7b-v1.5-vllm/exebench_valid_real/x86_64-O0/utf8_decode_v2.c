int sub_116e(char *src, size_t src_len, size_t *bytes_read) {
    if (src_len == 0 || src[0] == 0) {
        if (bytes_read != NULL) {
            *bytes_read = 0;
        }
        return -1;
    }

    if ((src[0] & 0x80) == 0) {
        if (bytes_read != NULL) {
            *bytes_read = 1;
        }
        return src[0] & 0x7f;
    }

    if ((src[0] & 0xe0) == 0xc0) {
        if (bytes_read != NULL) {
            *bytes_read = 2;
        }
        if (src_len < 2 || src[1] == 0) {
            return -1;
        }
        return ((src[0] & 0x1f) << 6) | (src[1] & 0x3f);
    }

    if ((src[0] & 0xf0) == 0xe0) {
        if (bytes_read != NULL) {
            *bytes_read = 3;
        }
        if (src_len < 3 || src[1] == 0 || src[2] == 0) {
            return -1;
        }
        return ((src[0] & 0x0f) << 12) | ((src[1] & 0x3f) << 6) | (src[2] & 0x3f);
    }

    if ((src[0] & 0xf8) == 0xf0) {
        if (bytes_read != NULL) {
            *bytes_read = 4;
        }
        if (src_len < 4 || src[1] == 0 || src[2] == 0 || src[3] == 0) {
            return -1;
        }
        return ((src[0] & 0x07) << 18) | ((src[1] & 0x3f) << 12) | ((src[2] & 0x3f) << 6) | (src[3] & 0x3f);
    }

    if (bytes_read != NULL) {
        *bytes_read = 0;
    }
    return -1;
}
