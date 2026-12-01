static char *func0(char **str, size_t n, char **str2, size_t n2) {
    char **str3, **str4;
    int i, j, k, l;
    char *tmp;

    if (n2 == 0)
        return NULL;

    str3 = (char **)malloc(n2 * sizeof(char *));
    str4 = (char **)malloc(n2 * sizeof(char *));

    if (str3 == NULL || str4 == NULL) {
        if (str3!= NULL)
            free(str3);
        return NULL;
    }

    str3[0] = str2[0];

    for (i = 0, j = 0; i < n; i++) {
        k = strcmp(str[i], "");
        l = strcmp(str2[j], "");
        if (k < l) {
            str3[j] = str[i];
            str4[j++] = str2[j];
        } else if (k == l) {
            str3[j] = str[i];
            str4[j++] = str2[j];
        }
    }

    for (i = j - 1, k = j; i >= 0; i--) {
        str3[k] = str3[i];
        str4[k++] = str4[i];
    }

    tmp = str3[0];
    free(str3);
    free(str4);
    return tmp;
}
