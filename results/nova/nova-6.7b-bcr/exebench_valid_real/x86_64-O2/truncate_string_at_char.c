char *func0(char *s, char c) {
    char *t = s;
    for (; *t!= '\0'; t++) {
        if (*t == c) {
            *t = '\0';
        }
    }
    return s;
}
