char *
StringReverse(char *str)
{
    char *p, *q;
    size_t len;
    int upper;

    if (str == NULL)
        return NULL;

    len = strlen(str);

    upper = 0;
    for (size_t i = 0; i < len; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z')) {
            upper = 1;
            break;
        }
    }

    p = malloc(len + 1);
    if (p == NULL)
        return NULL;

    if (upper) {
        for (size_t i = 0; i < len; i++) {
            if (str[i] >= 'a' && str[i] <= 'z')
                p[i] = str[i] - 'a' + 'A';
            else if (str[i] >= 'A' && str[i] <= 'Z')
                p[i] = str[i] - 'A' + 'a';
            else
                p[i] = str[i];
        }
    } else {
        q = p;
        for (size_t i = 0; i < len; i++)
            *q++ = str[len - i - 1];
    }

    p[len] = '\0';

    return p;
}
