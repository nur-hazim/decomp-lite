int func0(char *s, char *t) {
    char *p;

    while (*s) {
        p = t;
        while (*p) {
            if (*s == *p) {
                *p = '+';
                return 0;
            }
            p++;
        }
        s++;
    }
    return 1;
}
