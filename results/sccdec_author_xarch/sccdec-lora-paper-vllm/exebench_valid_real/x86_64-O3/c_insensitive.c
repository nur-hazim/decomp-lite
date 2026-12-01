 int
strcmp_human(char *s1, char *s2)
{
    char *p1, *p2;

    for (p1 = s1; *p1; p1++)
        if (*p1 >= 'a' && *p1 <= 'z')
            *p1 -= 'a' - 'A';
    for (p2 = s2; *p2; p2++)
        if (*p2 >= 'a' && *p2 <= 'z')
            *p2 -= 'a' - 'A';
    for (; *s1 && *s2; s1++, s2++)
        if (*s1 < *s2)
            return -1;
        else if (*s1 > *s2)
            return 1;
    if (*s1)
        return 1;
    if (*s2)
        return -1;
    return 0;
}
