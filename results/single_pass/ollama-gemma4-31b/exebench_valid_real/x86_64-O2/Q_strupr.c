void str_toupper(char *str) {
    unsigned char *p = (unsigned char *)str;
    while (*p != '\0') {
        if (*p >= 'a' && *p <= 'z') {
            *p -= 32;
        }
        p++;
    }
}
