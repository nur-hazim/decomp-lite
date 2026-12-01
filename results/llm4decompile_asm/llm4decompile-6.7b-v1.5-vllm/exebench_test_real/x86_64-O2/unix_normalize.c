void
make_name(char *name, char *first, char *last)
{
    int i;

    for (i = 0; i < 8 && *first > ' '; i++)
        name[i] = *first++;
    if (*last > ' ')
        name[i++] = '.';
    for (; i < 8 && *last > ' '; i++)
        name[i] = *last++;
    name[i] = '\0';
}
