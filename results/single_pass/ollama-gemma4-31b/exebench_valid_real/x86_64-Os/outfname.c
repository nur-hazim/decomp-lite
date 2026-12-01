void set_last_char_to_s(char *str) {
    while (*str != '\0') {
        str++;
    }
    str[-1] = 's';
}
