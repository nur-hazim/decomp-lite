void get_token(char *dest, char *src, int dest_size)
{
    int i;

    while (*src == ' ' || *src == '\t')
        src++;

    for (i = 0; *src > ' ' && *src <= '~' && i < dest_size - 1; i++)
        *(dest + i) = *(src++);

    *(dest + i) = '\0';
}
