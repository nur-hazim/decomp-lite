void remove_character(char *str, char c) {
    char *src = str;
    char *dst = str;

    while (*src != '\0') {
        *dst = *src;
        if (*src != c) {
            dst++;
        }
        src++;
    }
    *dst = '\0';
}
