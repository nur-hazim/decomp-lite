char * removeVowels(char *str)
{
    char *newstr;
    size_t i, j, k, len;

    if (str == NULL)
        return NULL;

    len = strlen(str);
    newstr = malloc(len + 1);
    if (newstr == NULL)
        return NULL;

    for (i = 0, j = 0; i != len; ++i)
    {
        if (str[i] != 'a' && str[i] != 'e' && str[i] != 'i' &&
            str[i] != 'o' && str[i] != 'u' && str[i] != 'y')
        {
            newstr[j] = str[i];
            ++j;
        }
    }
    newstr[j] = '\0';

    return newstr;
}
