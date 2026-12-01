int func0(char *s, char *t) {
    int i = 0;

    for (;;) {
        *s = *t;
        if (*s == '\0')
            return i;
        s++;
        t++;
        i++;
    }
}
