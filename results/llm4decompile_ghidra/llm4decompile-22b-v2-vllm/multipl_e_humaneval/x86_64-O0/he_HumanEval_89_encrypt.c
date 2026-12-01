char *rot13(char *str)
{
    char *s, c;
    size_t len, i;

    if (!str)
        return NULL;

    len = strlen(str);
    s = malloc(len + 1);
    if (!s)
        return NULL;

    for (i = 0; i < len; i++) {
        c = str[i];
        if (c >= 'a' && c <= 'z')
            s[i] = ((c - 'a' + 13) % 26) + 'a';
        else if (c >= 'A' && c <= 'Z')
            s[i] = ((c - 'A' + 13) % 26) + 'A';
        else
            s[i] = c;
    }
    s[len] = '\0';

    return s;
}
