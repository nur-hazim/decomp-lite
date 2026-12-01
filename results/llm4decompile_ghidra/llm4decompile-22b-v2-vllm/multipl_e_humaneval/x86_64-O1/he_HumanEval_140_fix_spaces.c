char *
urlify(const char *str)
{
    char *nstr;
    size_t i, j, len, spaces, newlen;

    if (str == NULL) {
        return NULL;
    }

    len = strlen(str);
    nstr = malloc(len + 1);
    if (nstr == NULL) {
        return NULL;
    }

    for (i = 0, j = 0; i < len; i++) {
        if (str[i] == ' ') {
            for (spaces = 0; i < len && str[i] == ' '; i++, spaces++);
            if (spaces > 2) {
                nstr[j++] = '-';
            } else {
                for (size_t k = 0; k < spaces; k++) {
                    nstr[j++] = '_';
                }
            }
            i--;
        } else {
            nstr[j++] = str[i];
        }
    }
    nstr[j] = '\0';

    return nstr;
}
