int
get_line_number(char *line, const char *p)
{
    int i;

    if (*p == ':')
        p++;

    for (i = 0; *p != '!' && *p != '\0'; p++)
        line[i++] = *p;

    line[i] = '\0';

    return (line[0] > '/');
}
