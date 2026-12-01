void removeChar(char *string, char remove)
{
    char *read = string, *write = string;

    while (*read)
    {
        if (*read != remove)
        {
            *write = *read;
            write++;
        }
        read++;
    }
    *write = '\0';
}
