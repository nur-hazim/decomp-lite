char *func0(char *s) {
    char *p = s;
    while (s && *s) {
        if (*s >= 'a' && *s <= 'z')
            *s = *s - 'a' + 'A';
        s++;
    }
    while (p && *p) {
        if (*p >= 'a' && *p <= 'z')
            *p = *p - 'a' + 'A';
        p++;
    }
    return s;
}
