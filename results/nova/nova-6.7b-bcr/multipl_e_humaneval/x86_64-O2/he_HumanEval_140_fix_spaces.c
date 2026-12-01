char *func0(const char *text) {
    if (text == NULL)
        return NULL;

    size_t len = strlen(text);
    char *result = (char *)malloc(len + 1);
    if (result == NULL)
        return NULL;

    size_t i, j;
    for (i = 0, j = 0; i < len; i++) {
        if (text[i] =='') {
            size_t k;
            for (; i < len && text[i] ==''; i++)
                ;
            for (k = 0; i < len && k < 3; k++)
                result[j++] = text[i++];
            if (k == 3)
                result[j++] = '_';
            if (i < len)
                result[j++] = '-';
        } else {
            result[j++] = text[i];
        }
    }
    result[j] = '\0';

    return result;
}
