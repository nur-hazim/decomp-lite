void func0(char *s, char *t) {
    int i = 0;
    while (*t) {
        if (*s!= '\0' && *s!= *t)
            *(s + i) = *t;
        i++;
        s++;
        t++;
    }
    *(s + i) = '\0';
}
