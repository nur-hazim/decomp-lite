char *func0(char *str) {
    char *p = str;
    while (*p) {
        if (*p >= 'a' && *p <= 'z') {
            *p = *p - 32;
        }
        p++;
    }
    return str;
}
