void func0(char *s, char ch) {
    char *t = s;
    while (*s) {
        *t = *s++;
        t += (*t!= ch);
    }
    *t = '\0';
}
