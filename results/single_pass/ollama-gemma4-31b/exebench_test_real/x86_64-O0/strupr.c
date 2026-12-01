char *to_uppercase(char *s) {
    char *original = s;
    while (*s != '\0') {
        if (*s > '`' && *s <= 'z') {
            *s -= 32;
        }
        s++;
    }
    return original;
}
