void set_last_char_to_s(char *s) {
    while (*s != '\0') {
        s++;
    }
    s[-1] = 's';
}
