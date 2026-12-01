void func0(char *s, char *t) {
    while (*s && strchr(t, *s) == NULL)
        *s++ = '\0';
    *s = '\0';
}
