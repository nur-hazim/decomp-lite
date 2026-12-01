void remove_char(char *str, char c) {
    if (!str) return;

    char *dst = str;
    for (char *src = str; *src != '\0'; src++) {
        if (*src != c) {
            *dst++ = *src;
        }
    }
    *dst = '\0';
}
