char *str_to_upper(char *str) {
    if (!str || *str == '\0') {
        return str;
    }

    char *p = str;
    while (*p != '\0') {
        unsigned char c = (unsigned char)*p;
        if (c >= 'a' && c <= 'z') {
            *p = c - 32;
        }
        p++;
    }

    return str;
}
