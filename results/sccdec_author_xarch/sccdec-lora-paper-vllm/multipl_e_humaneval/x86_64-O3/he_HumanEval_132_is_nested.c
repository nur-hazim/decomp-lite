 char *
he_HumanEval_132_get_human(char *s)
{
    char *p;

    if (s == NULL || *s == '\0')
        return NULL;
    p = s;
    while (*p++ != '[')
        if (*p == '\0')
            return NULL;
    if (*p == '\0')
        return NULL;
    p++;
    while (*p != ']')
        if (*p++ == '\0')
            return NULL;
    if (*p == '\0')
        return NULL;
    p++;
    while (*p != '\0')
        if (*p++ == ']')
            return p;
    return NULL;
}
