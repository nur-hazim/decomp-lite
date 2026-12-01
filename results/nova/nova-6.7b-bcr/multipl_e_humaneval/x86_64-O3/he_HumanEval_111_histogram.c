char **func0(char **list, char *str) {
    int i, j, k, l, m, n;
    char **ret;
    int count[26];

    i = j = k = l = m = n = 0;

    while (str[i]) {
        memset(count, 0, sizeof(count));
        while (str[i]) {
            if (str[i] >= 'a' && str[i] <= 'z')
                count[str[i] - 'a']++;
            i++;
        }
        l = max(l, i);
        ret = (char **)malloc(sizeof(char *) * l);
        for (i = 0; i < 26; i++) {
            if (count[i] == l) {
                char *s = (char *)malloc(sizeof(char) * 2);
                s[0] = i + 'a';
                s[1] = '\0';
                ret[n] = s;
                n++;
            }
        }
        list[k] = ret;
        k++;
        i = 0;
    }
    list[k] = NULL;
    return list;
}
