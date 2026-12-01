struct sub_1120_t sub_1120(char *s)
{
    struct sub_1120_t result;
    result.len = 0;
    result.data = NULL;
    if (s == NULL)
        return result;
    size_t len = 0;
    for (size_t i = 0; s[i] != '\0'; i++)
        if (s[i] == ' ' || s[i] == 'o')
            len++;
    if (len == 0)
        return result;
    result.data = malloc(len * sizeof(size_t));
    if (result.data == NULL)
        return result;
    len = 0;
    for (size_t i = 0; s[i] != '\0'; i++)
        if (s[i] == ' ' || s[i] == 'o') {
            if (s[i + 1] == '|') {
                result.data[len] = 1;
                i++;
            } else
                result.data[len] = 4;
            len++;
        }
    result.len = len;
    return result;
}
