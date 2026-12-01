void remove_character(char *str, char c) {
    if (*str == '\0') {
        return;
    }

    char *dst = str;
    unsigned char current = (unsigned char)*str;

    while (1) {
        str++;
        *dst = (char)current;
        if (current != (unsigned char)c) {
            dst++;
        }
        current = (unsigned char)*str;
        if (current == '\0') {
            break;
        }
    }

    *dst = '\0';
}
