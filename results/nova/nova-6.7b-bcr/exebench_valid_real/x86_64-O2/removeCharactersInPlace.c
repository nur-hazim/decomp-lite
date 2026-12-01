void func0(char *s, char *t) {
    char *r = s;

    while (*s) {
        if (strchr(t, *s) == NULL) {
            *r++ = *s;
        }
        s++;
    }
    *r = '\0';
}
