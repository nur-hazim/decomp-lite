uchar sub_112e(char *a1, char *a2)
{
    char *s1 = a1;
    char *s2 = a2;
    char *os1 = a1;

    while (*s1)
    {
        while (*s2 && *s1 != *s2)
            s2++;
        if (!*s2)
            break;
        *s1++ = '\0';
        s2 = a2;
    }
    *s1 = '\0';
    return s1 - os1;
}
