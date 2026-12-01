int
parse_path(char *path, const char *str)
{
    int i;

    if (*str != ':')
        return 0;

    for (i = 0; str[i] != '!' && str[i] != '\0'; i++)
        path[i] = str[i];

    path[i] = '\0';

    return path[0] >= '/';
}
