int func0(char *s1, char *s2) {
    while (*s1 && (*s1 >= 'a' && *s1 <= 'z'))
        *s1 = *s1 - 'a' + 'A';
    while (*s2 && (*s2 >= 'a' && *s2 <= 'z'))
        *s2 = *s2 - 'a' + 'A';
    while (*s1 && *s2) {
        if (*s1 < *s2)
            return -1;
        else if (*s1 > *s2)
            return 1;
        s1++;
        s2++;
    }
    return 0;
}
