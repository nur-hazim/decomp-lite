struct sub_1159_t sub_1159(char *s)
{
    struct sub_1159_t result;
    size_t len;
    size_t i;
    char *p;
    char *q;

    if (s == NULL)
    {
        result.s = NULL;
        result.len = 0;
        return result;
    }

    len = strlen(s);
    if (len == 0)
    {
        result.s = NULL;
        result.len = 0;
        return result;
    }

    p = malloc(len * sizeof(char *));
    if (p == NULL)
    {
        result.s = NULL;
        result.len = 0;
        return result;
    }

    for (i = 1; i < len + 1; i++)
    {
        q = malloc(i + 1);
        if (q == NULL)
        {
            result.s = NULL;
            result.len = 0;
            return result;
        }

        memcpy(q, s, i);
        q[i] = '\0';
        p[i - 1] = q;
    }

    result.s = p;
    result.len = len;
    return result;
}
