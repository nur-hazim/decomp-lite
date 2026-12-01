int
is_substr(char *s1, char *s2)
{
    int i, j;

    for (i = 0; s1[i] != '\0'; i++) {
        for (j = 0; s2[j] != '\0'; j++) {
            if (s1[i] == s2[j]) {
                s2[j] = '+';
                break;
            }
        }
        if (s2[j] == '\0')
            return 0;
    }
    return 1;
}
