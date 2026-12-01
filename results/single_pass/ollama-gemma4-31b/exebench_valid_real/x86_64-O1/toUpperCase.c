void str_toupper(char *s) {
    if (!s || *s == '\0') {
        return;
    }

    while (*s != '\0') {
        if (*s >= 'a' && *s <= 'z') {
            *s -= 32;
        }
        s++;
    }
}
