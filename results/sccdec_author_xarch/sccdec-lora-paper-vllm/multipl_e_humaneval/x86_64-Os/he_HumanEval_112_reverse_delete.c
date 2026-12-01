uchar sub_1139(char *s1, char *s2, char *s3, char *s4, char *s5) {
    size_t i, j, k;
    char *s;
    i = strlen(s1);
    j = strlen(s2);
    s = malloc(i + 1);
    if (s == NULL)
        return 0;
    k = 0;
    for (i = 0; i < j; i++) {
        if (s1[i] != s2[i]) {
            for (j = i; j < k; j++)
                s[j] = s[j + 1];
            k--;
        } else
            s[k++] = s1[i];
    }
    s[k] = '\0';
    for (i = 0, j = k - 1; i < j; i++, j--)
        if (s[i] != s[j])
            return 0;
    return 1;
}
