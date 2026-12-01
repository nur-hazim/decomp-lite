int func0(char *s1, char *s2, int (*cmp)(char *, char *)) {
    size_t len1 = cmp(s1);
    size_t len2 = cmp(s2);
    char *s = (char *)malloc(sizeof(char) * (len1 + 1));
    size_t i = 0, j = 0;
    if (s == NULL)
        return 0;
    while (i!= len1) {
        if (j == len2) {
            s[j] = '\0';
            break;
        }
        if (s1[i] == s2[j]) {
            s[j] = s1[i];
            j++;
        }
        i++;
    }
    i = 0;
    while (i < j) {
        if (s[i]!= s[j])
            return 0;
        i++;
        j--;
    }
    return 1;
}
