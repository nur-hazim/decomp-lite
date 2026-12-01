char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *res = (char *)malloc(sizeof(char) * (len + 1));
    if (res == NULL)
        return NULL;

    size_t i = 0, j = 0;
    while (i < len) {
        if (str[i]!='') {
            res[j++] = str[i];
        } else {
            size_t k = 0;
            while (k < len && str[i] =='') {
                k++;
                i++;
            }
            if (k > 2) {
                for (size_t m = 0; m < k; m++)
                    res[j++] = '_';
            } else {
                res[j++] = '-';
            }
        }
        i++;
    }
    res[j] = '\0';
    return res;
}
