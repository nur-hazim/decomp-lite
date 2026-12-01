char *func0(char *s, char c) {
    char *pr = s;
    while (*pr) {
        if (*pr == c) {
            *pr = '\0';
        }
        pr++;
    }
    return s;
}
