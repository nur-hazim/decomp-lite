 char *sub_115c(char *s) {
    int i;
    char *result;
    if (s == NULL)
        return NULL;
    i = strlen(s) - 2;
    if (i < 2)
        return NULL;
    if (is_letter(s[i]) && !is_letter(s[i - 1]) && !is_letter(s[i + 1])) {
        result = (char *) malloc(2);
        if (result == NULL)
            return NULL;
        result[0] = s[i];
        result[1] = '\0';
        return result;
    }
    while (i) {
        if (is_letter(s[i]) && !is_letter(s[i - 1]) && !is_letter(s[i + 1])) {
            result = (char *) malloc(2);
            if (result == NULL)
                return NULL;
            result[0] = s[i];
            result[1] = '\0';
            return result;
        }
        i--;
    }
    result = (char *) malloc(1);
    if (result == NULL)
        return NULL;
    result[0] = '\0';
    return result;
}
