void to_uppercase(char *s) {
    while (*s > 0) {
        if (*s > '`') {
            *s -= 32;
        }
        s++;
    }
}
