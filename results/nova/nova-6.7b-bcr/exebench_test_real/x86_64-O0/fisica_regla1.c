void func0(char *s, char *a, char *b, char *ab) {
    *ab++ = *s++;
    while (*s) {
        if (*s == 'A' || *s == 'E' || *s == 'I' || *s == 'O' || *s == 'U')
            *ab++ = *s;
        s++;
    }
    *ab++ = *a;
    *ab++ = *b;
    *ab = '\0';
}
