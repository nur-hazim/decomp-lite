char *func0(char *dest, const char *src) {
    char *d = dest;

    if (!dest ||!src) {
        return d;
    }

    while (*src) {
        *dest++ = *src++;
    }

    return d;
}
