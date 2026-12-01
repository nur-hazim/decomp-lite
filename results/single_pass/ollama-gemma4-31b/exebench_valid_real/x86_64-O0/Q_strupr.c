char *string_to_uppercase(char *str) {
    char *p = str;
    while (*p != '\0') {
        if (*p > '`' && *p <= 'z') {
            *p -= 32;
        }
        p++;
    }
    return str;
}
