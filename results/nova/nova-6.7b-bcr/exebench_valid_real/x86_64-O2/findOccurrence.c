int func0(char *s, int *i, int *l) {
    if (s == NULL)
        return 1;
    while (s[*i] == s[*i + 1]) {
        (*l)++;
        (*i)++;
    }
    return 0;
}
