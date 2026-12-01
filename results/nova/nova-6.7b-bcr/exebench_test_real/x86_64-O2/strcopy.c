void func0(char *s, char *t) {
    while (*t)
        *s++ = *t++;
    *s = '\0';
}
