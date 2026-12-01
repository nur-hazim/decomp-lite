 void sub_10f9(char *a1, char *a2)
{
    char *s1 = a1;
    char *s2 = a2;
    while (*s1)
    {
        while (*s2 && *s1 != *s2)
            s2++;
        if (*s1 != *s2)
            break;
        s1++;
        s2++;
    }
    *s1 = '\0';
}
