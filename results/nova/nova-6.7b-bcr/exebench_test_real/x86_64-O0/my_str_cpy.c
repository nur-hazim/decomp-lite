char *func0(char *dest, const char *src) {
    if (!dest ||!src) {
        return NULL;
    }

    char *tmp = dest;
    while (*dest++ = *src++) {
    }
    return tmp;
}
