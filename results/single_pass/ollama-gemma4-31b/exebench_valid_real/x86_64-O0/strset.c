char *fill_string(char *str, int c) {
    char *curr = str;
    while (*curr != '\0') {
        *curr = (char)c;
        curr++;
    }
    return str;
}
