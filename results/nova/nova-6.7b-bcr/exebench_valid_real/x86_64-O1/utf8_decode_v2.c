static int32_t
func0(const char *str, size_t len, size_t *n)
{
    if (len == 0 || str[0] == '\0') {
        if (n) *n = 0;
        return -1;
    }
    if (str[0] & 0x80) {
        if ((str[0] & 0xe0) == 0xc0) {
            if (len < 2 || str[1] == '\0') {
                if (n) *n = 1;
                return -1;
            }
            return (((uint32_t)str[0] & 0x1f) << 6) | (str[1] & 0x3f);
        } else if ((str[0] & 0xf0) == 0xe0) {
            if (len < 3 || str[1] == '\0' || str[2] == '\0') {
                if (n) *n = 2;
                return -1;
            }
            return (((uint32_t)str[0] & 0x0f) << 12) |
                   (((uint32_t)str[1] & 0x3f) << 6) |
                   (str[2] & 0x3f);
        } else if ((str[0] & 0xf8) == 0xf0) {
            if (len < 4 || str[1] == '\0' || str[2] == '\0' || str[3] == '\0') {
                if (n) *n = 3;
                return -1;
            }
            return (((uint32_t)str[0] & 0x07) << 18) |
                   (((uint32_t)str[1] & 0x3f) << 12) |
                   (((uint32_t)str[2] & 0x3f) << 6) |
                   (str[3] & 0x3f);
        }
    }
    if (n) *n = 0;
    return str[0] & 0x7f;
}
