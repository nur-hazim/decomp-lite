void func0(char *s, char *t) {
    char *r = s;

    for (; *s!= '\0'; s++) {
        for (char *p = t; *p!= '\0'; p++) {
            if (*s == *p)
                break;
            if (*p == '\0') {
                *r++ = *s;
            }
        }
    }
    *r = '\0';
}
