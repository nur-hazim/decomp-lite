struct StringArray func0(char *str) {
    struct StringArray result = {NULL, 0};
    if (str == NULL)
        return result;

    size_t len = strlen(str);
    if (len == 0)
        return result;

    char **array = (char **)malloc(sizeof(char *) * len);
    if (array == NULL)
        return result;

    for (size_t i = 1; i <= len; i++) {
        char *substr = (char *)malloc(sizeof(char) * (i + 1));
        if (substr == NULL)
            return result;

        strncpy(substr, str, i);
        substr[i] = '\0';
        array[i - 1] = substr;
    }

    result.array = array;
    result.length = len;
    return result;
}
