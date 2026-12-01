char *func0(char *str) {
    if (str == NULL) {
        return NULL;
    }
    int len = strlen(str);
    int i = 0, j = 0;
    char *res = NULL;
    while (i < len) {
        while (j < len && str[i] == str[j]) {
            j++;
            i++;
        }
        if (j - i > 1) {
            res = (char *)realloc(res, len + j - i + 1);
            if (res == NULL) {
                return NULL;
            }
            strncpy(res, str, j);
            res[j] = '\0';
            i = j;
        } else {
            i++;
        }
    }
    return res;
}
