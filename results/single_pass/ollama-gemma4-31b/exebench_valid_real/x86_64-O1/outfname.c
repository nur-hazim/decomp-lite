void replace_last_char(char *s) {
    while (*s != '\0') {
        s++;
    }
    s[-1] = 's';
}
