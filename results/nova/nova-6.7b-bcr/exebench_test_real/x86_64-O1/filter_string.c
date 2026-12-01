int func0(char *s, char *t) {
    char *b = s;

    for (; *s; s++) {
        for (t = b; *t && *s!= *t; t++)
            ;
        if (!*t) {
            *s = 0;
            return s - b;
        }
    }
    *s = 0;
    return s - b;
}
