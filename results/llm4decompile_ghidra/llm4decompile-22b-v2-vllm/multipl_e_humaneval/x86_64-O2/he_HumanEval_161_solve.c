char *reverse_string(char *str)
{
    char *tmp;
    size_t len;
    size_t i;

    if (str == NULL)
        return NULL;

    len = strlen(str);

    for (i = 0; i < len; i++)
    {
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z'))
        {
            break;
        }
    }

    if (i == len)
    {
        tmp = malloc(len + 1);
        if (tmp == NULL)
            return NULL;

        for (i = 0; i < len; i++)
        {
            tmp[i] = str[len - i - 1];
        }
    }
    else
    {
        tmp = malloc(len + 1);
        if (tmp == NULL)
            return NULL;

        for (i = 0; i < len; i++)
        {
            if (str[i] >= 'a' && str[i] <= 'z')
                tmp[i] = str[i] - 'a' + 'A';
            else if (str[i] >= 'A' && str[i] <= 'Z')
                tmp[i] = str[i] - 'A' + 'a';
            else
                tmp[i] = str[i];
        }
    }

    tmp[len] = '\0';

    return tmp;
}
