char **func0(char *str, char *(*parser)(char *)) {
    if (str == NULL)
        return NULL;
    char **result = NULL;
    char *str_head = str;
    size_t count = 0;
    while (1) {
        str = parser(str);
        if (str == NULL)
            break;
        count++;
    }
    if (count == 0)
        return NULL;
    result = (char **)malloc(sizeof(char *) * count);
    if (result == NULL)
        return NULL;
    str = str_head;
    size_t i = 0;
    while (1) {
        str = parser(str);
        if (str == NULL)
            break;
        str[i] = '\0';
        result[i++] = str;
    }
    return result;
}
