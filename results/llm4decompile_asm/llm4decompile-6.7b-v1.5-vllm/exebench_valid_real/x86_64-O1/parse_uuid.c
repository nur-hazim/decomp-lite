int sub_1119(char *s, byte *d)
{
    int i;
    char c;

    for (i = 0; i < 4; i++)
        d[i] = 0;

    for (i = 0; (c = *s++) != 0; i++)
    {
        if (c >= '0' && c <= '9')
            c -= '0';
        else if (c >= 'a' && c <= 'f')
            c -= 'a' - 10;
        else if (c >= 'A' && c <= 'F')
            c -= 'A' - 10;
        else if (strchr(" \t\r\n", c) != NULL)
            continue;
        else
            return 0;

        if (i < 32)
            d[i / 8] = (d[i / 8] << 4) + c;
    }

    return i == 32;
}
