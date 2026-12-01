void remove_character(char *str, char c) {
    if (*str == '\0') {
        *str = '\0';
        return;
    }

    char *write_ptr = str;
    unsigned char current = (unsigned char)*str;

    while (current != '\0') {
        str++;
        *write_ptr = (char)current;
        if (current != (unsigned char)c) {
            write_ptr++;
        }
        current = (unsigned char)*str;
    }
    *write_ptr = '\0';
}
