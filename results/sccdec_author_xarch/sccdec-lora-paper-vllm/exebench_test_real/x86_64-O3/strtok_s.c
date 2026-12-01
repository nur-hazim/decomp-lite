 char *
get_token(char *s, char delim)
{
    char *p;

    if (s == NULL)
    {
        if (token_start == NULL)
            return NULL;
        s = token_start;
    }
    for (p = s; *p != '\0'; p++)
    {
        if (*p == delim)
        {
            *p = '\0';
            token_start = p + 1;
            return s;
        }
    }
    token_start = NULL;
    return s;
}
