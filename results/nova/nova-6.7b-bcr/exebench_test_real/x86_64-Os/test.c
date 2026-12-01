int func0(char *s, char *t) {
    char *p;
    for (; *s!= '\0'; s++) {
        for (p = t; *p!= '\0'; p++) {
            if (*s == *p) {
                *p = '+';
                break;
            }
        }
        if (*p == '\0')
            return 0;
    }
    return 1;
}
