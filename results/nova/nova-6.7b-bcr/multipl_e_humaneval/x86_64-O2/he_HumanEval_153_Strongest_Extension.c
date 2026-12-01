char *func0(char *dst, char **src, size_t n) {
    char *longest = NULL;
    int longest_len = 0;
    int i;
    for (i = 0; i < n; i++) {
        if (src[i] == NULL)
            continue;
        int len = strlen(src[i]);
        int upper = 0;
        int lower = 0;
        int j;
        for (j = 0; src[i][j]!= '\0'; j++) {
            if (src[i][j] >= 'A' && src[i][j] <= 'Z')
                upper++;
            if (src[i][j] >= 'a' && src[i][j] <= 'z')
                lower++;
        }
        if (upper > lower) {
            if (len > longest_len) {
                longest = src[i];
                longest_len = len;
            }
        }
    }
    if (longest == NULL)
        return NULL;
    char *res = (char *)malloc(strlen(dst) + strlen(longest) + 2);
    strcpy(res, dst);
    strcat(res, ".");
    strcat(res, longest);
    res[strlen(dst) + strlen(longest) + 1] = '\0';
    return res;
}
