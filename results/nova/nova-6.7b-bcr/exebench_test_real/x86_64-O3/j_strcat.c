char *func0(char *dst, const char *src) {
    char *ret = dst;
    if (src) {
        while (*src) {
            *dst = *src;
            dst++;
            src++;
        }
    }
    *dst = '\0';
    return ret;
}
