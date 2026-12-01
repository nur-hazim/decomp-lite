void func0(char *s, char **v) {
    while (*v)
        *s++ = *v++;
    *s = '\0';
}
