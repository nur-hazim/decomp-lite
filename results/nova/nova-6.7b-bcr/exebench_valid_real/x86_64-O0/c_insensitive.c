int func0(char *s1, char *s2) {
    int i;

    while (*s1 && *s2) {
        if (*s1 >= 'a' && *s1 <= 'z')
            *s1 = *s1 - 32;
        if (*s2 >= 'a' && *s2 <= 'z')
            *s2 = *s2 - 32;
        if (*s1 < *s2)
            return -1;
        if (*s1 > *s2)
            return 1;
        s1++;
        s2++;
    }
    if (*s1 == 0 && *s2 == 0)
        return 0;
    else if (*s1 == 0)
        return -1;
    else
        return 1;
}
