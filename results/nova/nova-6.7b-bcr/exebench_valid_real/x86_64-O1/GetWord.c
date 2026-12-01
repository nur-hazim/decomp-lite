void func0(char *dst, char *src, int size) {
    while (*src >= 0 && *src < 32) {
        src++;
    }
    while (*src > 32 && size > 1) {
        *dst++ = *src++;
        size--;
    }
    *dst = '\0';
}
