void str_to_upper(char *str) {
    if (!str || *str == '\0') {
        return;
    }

    unsigned char *p = (unsigned char *)str;
    while (*p != '\0') {
        if (*p >= 'a' && *p <= 'z') {
            *p -= 32;
        }
        p++;
    }
}
