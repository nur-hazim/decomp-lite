char *slugify(const char *text) {
    if (text == NULL) {
        return NULL;
    }

    size_t len = strlen(text);
    size_t newlen = len + 1;
    char *newtext = malloc(newlen);
    if (newtext == NULL) {
        return NULL;
    }

    size_t i = 0;
    size_t j = 0;
    while (i < len) {
        if (text[i] == ' ') {
            size_t k = i;
            while (k < len && text[k] == ' ') {
                k++;
            }
            if (k - i > 2) {
                newtext[j++] = '-';
            } else if (k - i > 1) {
                newtext[j++] = '_';
                newtext[j++] = '_';
            } else if (k - i > 0) {
                newtext[j++] = '_';
            }
            i = k;
        } else {
            newtext[j++] = text[i++];
        }
    }
    newtext[j] = '\0';

    return newtext;
}
