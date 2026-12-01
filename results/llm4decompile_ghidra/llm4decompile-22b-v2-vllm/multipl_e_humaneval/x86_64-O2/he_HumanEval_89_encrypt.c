char *rot13(char *str)
{
    char *s = NULL;
    size_t len = 0;
    int i = 0;

    if (str)
    {
        len = strlen(str);
        s = malloc(len + 1);
        if (s)
        {
            for (i = 0; i < len; i++)
            {
                if (str[i] >= 'a' && str[i] <= 'z')
                    s[i] = ((str[i] - 'a' + 13) % 26) + 'a';
                else if (str[i] >= 'A' && str[i] <= 'Z')
                    s[i] = ((str[i] - 'A' + 13) % 26) + 'A';
                else
                    s[i] = str[i];
            }
            s[len] = '\0';
        }
    }
    return s;
}
