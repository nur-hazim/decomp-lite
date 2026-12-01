 char *sub_116e(char *s, char c) {
    char *p = NULL;
    for (p = s; *p; p++) {
        if (*p == c) {
            *p = 0;
        }
    }
    return s;
}
