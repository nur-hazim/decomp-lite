 void sub_10f9(char *s) {
    int i, j;
    if (s == NULL)
        return;
    for (i = 0; s[i + 1] != '\0'; i++) {
        for (j = i + 1; j > 0 && s[j] != s[i]; j--)
            ;
        if (j > 0)
            s[j] = '\xFF';
    }
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] == '\xFF')
            break;
    for (j = i; s[j] != '\0'; j++)
        if (s[j] != '\xFF')
            s[i++] = s[j], s[j] = '\xFF';
    s[i] = '\0';
}
