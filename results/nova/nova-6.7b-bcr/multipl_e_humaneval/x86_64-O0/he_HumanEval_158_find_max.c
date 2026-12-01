char *func0(char **str, size_t n) {
    if (n == 0 || str == NULL)
        return NULL;

    char *longest = NULL;
    int max = -1;
    for (size_t i = 0; i < n; i++) {
        char *s = str[i];
        if (s == NULL)
            continue;

        bool visited[128] = {false};
        int count = 0;
        for (size_t j = 0; s[j]!= '\0'; j++) {
            char c = s[j];
            if (!visited[c]) {
                visited[c] = true;
                count++;
            }
        }

        if (longest == NULL || count > max) {
            if (longest!= NULL && count == max && strcmp(s, longest) < 0)
                continue;

            max = count;
            longest = s;
        }
    }

    if (longest == NULL)
        return NULL;

    char *dup = (char *)malloc(strlen(longest) + 1);
    if (dup!= NULL)
        strcpy(dup, longest);

    return dup;
}
