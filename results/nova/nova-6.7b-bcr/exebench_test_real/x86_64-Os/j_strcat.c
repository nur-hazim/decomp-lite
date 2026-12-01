void func0(char *dest, const char *src) {
    while (src && *src) {
        *dest++ = *src++;
    }
    *dest = '\0';
}
