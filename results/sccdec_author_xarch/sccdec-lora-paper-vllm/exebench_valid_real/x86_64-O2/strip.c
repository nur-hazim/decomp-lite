 void
remove_duplicates(char *s)
{
    int i, j, k;
    if (s == NULL)
        return;
    for (i = 0; s[i] != '\0'; i++)
        for (j = i + 1; s[j] != '\0'; j++)
            if (s[i] == s[j])
                s[j] = '\xff';
    for (i = 0, j = 0; s[i] != '\0'; i++)
        if (s[i] != '\xff')
            s[j++] = s[i];
    s[j] = '\0';
}
