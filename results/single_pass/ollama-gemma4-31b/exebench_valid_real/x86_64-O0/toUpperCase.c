void to_uppercase(char *s) {
    while (*s != '\0') {
        if (*s > '`' && *s <= 'z') {
            *s -= 32;
        }
        s++;
    }
}
