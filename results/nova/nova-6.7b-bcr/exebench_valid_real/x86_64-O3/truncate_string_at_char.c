char *func0(char *s, char c) {
    char *t = s;
    while (*t) {
        if (*t!= c)
            *s++ = *t;
        t++;
    }
    *s = '\0';
    return s;
}
