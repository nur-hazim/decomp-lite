void replace_char_with_null(char *str, char c) {
    if (*str == '\0') {
        return;
    }

    while (*str != '\0') {
        if (*str == c) {
            *str = '\0';
        }
        str++;
    }
}
