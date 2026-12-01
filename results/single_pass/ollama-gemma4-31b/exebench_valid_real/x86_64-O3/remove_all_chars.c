void remove_char(char *str, char c) {
    char *write_ptr = str;
    if (*str == '\0') {
        *write_ptr = '\0';
        return;
    }

    char current = *str;
    while (1) {
        str++;
        if (current != c) {
            *write_ptr++ = current;
        } else {
            *write_ptr = current;
        }
        current = *str;
        if (current == '\0') {
            break;
        }
    }
    *write_ptr = '\0';
}
