char *func0(char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *res = (char *)malloc(sizeof(char) * (len + 1));
    if (res == NULL)
        return NULL;

    strcpy(res, str);

    size_t i = 0;
    while (i < len && res[i] =='')
        i++;

    size_t j = len - 1;
    while (j > i && res[j] =='')
        j--;

    size_t k = 0;
    while (i <= j) {
        if (res[i] < res[j]) {
            res[k++] = res[i++];
        } else {
            res[k++] = res[j--];
        }
    }

    return res;
}
