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
    for (p1 = s1; *p1 && *p2; p1++, p2++)
        if (*p1 < *p2)
            return -1;
        else if (*p1 > *p2)
            return 1;
    if (*p1)
        return 1;
    if (*p2)
        return -1;
    return 0;
}
