void to_uppercase(char *s) {
    if (!s || *s == '\0') {
        return;
    }

    while (*s != '\0') {
        if (*s >= 'a' && *s <= 'z') {
            *s = *s - 32;
        }
        s++;
    }
}
