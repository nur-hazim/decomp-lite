void remove_char(char *str, char c) {
    if (*str == '\0') {
        *str = '\0';
        return;
    }

    char *src = str;
    char *dest = str;
    char current = *src;

    do {
        *dest = current;
        if (current != c) {
            dest++;
        }
        src++;
        current = *src;
    } while (current != '\0');

    *dest = '\0';
}
