 int sub_10f9(char *s, char c, int n) {
    int i;
    if (s == NULL)
        return 0;
    for (i = 0; s[i] != '\0'; i++)
        ;
    if (i >= n - 1)
        return 0;
    s[i] = c;
    s[i + 1] = '\0';
    return 1;
}
