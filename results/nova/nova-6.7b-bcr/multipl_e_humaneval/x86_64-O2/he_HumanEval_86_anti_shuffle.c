char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *result = (char *)malloc(len + 1);
    if (result == NULL)
        return NULL;

    strcpy(result, str);

    for (size_t i = 0; i < len; i++) {
        if (result[i]!='')
            continue;

        size_t j = i;
        while (j < len && result[j] =='')
            j++;

        size_t k = i;
        while (j < len && result[j]!='') {
            if (result[j] < result[k])
                result[k] = result[j];
            j++;
            k++;
        }

        i = j - 1;
    }

    return result;
}
