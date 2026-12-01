int
is_valid_name(const char *name)
{
    const char *p = name;

    if (p == NULL)
        return 0;

    if (*p == '\0')
        return 0;

    p++;

    if (*p == '\0')
        return 0;

    p++;

    if (*p == '\0')
        return 0;

    if (*p == '[')
        p++;
    else
        return 0;

    if (*p == '\0')
        return 0;

    p++;

    if (*p == '\0')
        return 0;

    if (*p == ']')
        p++;
    else
        return 0;

    if (*p == '\0')
        return 0;

    while (*p != '\0') {
        if (*p == ']')
            return 1;
        p++;
    }

    return 0;
}
