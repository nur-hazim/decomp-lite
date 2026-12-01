char *remove_vowels(const char *str)
{
    char *new_str;
    size_t i, j, len;

    if (str == NULL)
        return NULL;

    len = strlen(str);

    new_str = malloc(len + 1);
    if (new_str == NULL)
        return NULL;

    for (i = 0, j = 0; i < len; i++)
    {
        if (str[i] != 'a' && str[i] != 'e' && str[i] != 'i' &&
            str[i] != 'o' && str[i] != 'u' && str[i] != 'y')
        {
            new_str[j] = str[i];
            j++;
        }
    }

    new_str[j] = '\0';

    return new_str;
}
