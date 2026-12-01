char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *result = (char *)malloc(len + 1);
    if (result == NULL)
        return NULL;

    strcpy(result, str);

    size_t i = 0;
    while (i < len && result[i] =='')
        i++;

    size_t j = len - 1;
    while (j > i && result[j] =='')
        j--;

    size_t k = 0;
    while (i <= j) {
        if (result[i] > result[j])
            result[i] = result[j];
        i++;
        j--;
    }

    return result;
}
