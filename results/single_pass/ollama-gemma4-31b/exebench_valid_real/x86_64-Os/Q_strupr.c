char *str_toupper(char *s) {
    char *p = s;
    while (*p != '\0') {
        if (*p >= 'a' && *p <= 'z') {
            *p -= 32;
        }
        p++;
    }
    return s;
}
