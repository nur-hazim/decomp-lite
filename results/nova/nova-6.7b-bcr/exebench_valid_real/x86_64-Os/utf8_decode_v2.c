static int func0(const char *s, size_t n, size_t *out) {
        int c;

        if (n == 0) {
                if (out)
                        *out = 0;
                return -1;
        }

        c = (unsigned char) *s;

        if (c < 0x80) {
                if (out)
                        *out = 1;
                return c;
        }

        if (c < 0xC2) {
                if (out)
                        *out = 1;
                return c & 0x7F;
        }

        if ((c & 0xE0) == 0xC0) {
                if (out)
                        *out = 2;
                if (n < 2)
                        return -1;
                if (!s[1])
                        return -1;
                return ((c & 0x1F) << 6) | (s[1] & 0x3F);
        }

        if ((c & 0xF0) == 0xE0) {
                if (out)
                        *out = 3;
                if (n < 3)
                        return -1;
                if (!s[1] ||!s[2])
                        return -1;
                return ((c & 0x0F) << 12) | ((s[1] & 0x3F) << 6) | (s[2] & 0x3F);
        }

        if ((c & 0xF8) == 0xF0) {
                if (out)
                        *out = 4;
                if (n < 4)
                        return -1;
                if (!s[1] ||!s[2] ||!s[3])
                        return -1;
                return ((c & 0x07) << 18) | ((s[1] & 0x3F) << 12) | ((s[2] & 0x3F) << 6) | (s[3] & 0x3F);
        }

        return -1;
}
