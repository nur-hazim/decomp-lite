int func0(char *s1, char *s2) {
    if (s1 == NULL || s2 == NULL || s1 == s2)
        return (s1 == s2);

    char s1_exists[256] = {0};
    char s2_exists[256] = {0};

    while (*s1)
        s1_exists[(unsigned char)*s1++] = 1;

    while (*s2)
        s2_exists[(unsigned char)*s2++] = 1;

    for (unsigned char c = 0; c < 256; c++)
        if (s1_exists[c]!= s2_exists[c])
            return 0;

    return 1;
}
