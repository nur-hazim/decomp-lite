char *func0(const char *text) {
    if (text == NULL)
        return NULL;

    size_t len = strlen(text);
    char *out = (char *)malloc(len + 1);
    if (out == NULL)
        return NULL;

    size_t i, j;
    for (i = 0, j = 0; i < len; i++) {
        if (text[i] =='') {
            for (size_t k = 0; k < len - i; k++) {
                if (text[i + k]!='')
                    break;
                if (k > 2) {
                    out[j++] = '-';
                    break;
                }
            }
        } else {
            out[j++] = text[i];
        }
    }
    out[j] = '\0';

    return out;
}
