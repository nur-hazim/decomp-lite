 void
remove_duplicates(char *s)
{
    int i, j;
    if (s == NULL)
        return;
    for (i = 1; s[i]; i++)
        for (j = 0; j < i; j++)
            if (s[i] == s[j])
                s[i] = -1;
    for (i = j = 0; s[i]; i++)
        if (s[i] != -1)
            s[j++] = s[i];
    s[j] = 0;
}
