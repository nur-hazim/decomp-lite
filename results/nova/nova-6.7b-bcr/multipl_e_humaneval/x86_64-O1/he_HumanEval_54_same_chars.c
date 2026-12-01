int func0(char *s1, char *s2) {
    if (s1 == NULL || s2 == NULL)
        return (s1 == s2);
    char s1_exists[256] = {0};
    char s2_exists[256] = {0};
    for (char *c = s1; *c!= '\0'; c++)
        s1_exists[(unsigned char)*c] = 1;
    for (char *c = s2; *c!= '\0'; c++)
        s2_exists[(unsigned char)*c] = 1;
    for (unsigned int i = 0; i < 256; i++)
        if (s1_exists[i]!= s2_exists[i])
            return 0;
    return 1;
}
