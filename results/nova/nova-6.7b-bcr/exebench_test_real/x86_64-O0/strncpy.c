void func0(char *s, char *t, int n) {
    while ((*s++ = *t++) && --n > 0)
        ;
    *s = '\0';
}
