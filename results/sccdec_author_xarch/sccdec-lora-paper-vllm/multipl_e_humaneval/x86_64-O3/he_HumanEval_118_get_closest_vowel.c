 char *sub_1140(char *s) {
    int i;
    char *result;
    if (s == NULL)
        return NULL;
    i = strlen(s);
    if (i < 3)
        return NULL;
    while (i > 2) {
        i--;
        if (s[i] >= 'A' && s[i] <= 'Z' && s[i - 1] >= 'A' && s[i - 1] <= 'Z' && s[i - 2] >= 'A' && s[i - 2] <= 'Z') {
            result = (char *) malloc(2);
            if (result == NULL)
                return NULL;
            result[0] = s[i];
            result[1] = '\0';
            return result;
        }
        if (s[i] >= 'A' && s[i] <= 'Z' && s[i - 1] >= 'A' && s[i - 1] <= 'Z') {
            result = (char *) malloc(1);
            if (result == NULL)
                return NULL;
            result[0] = '\0';
            return result;
        }
    }
    return NULL;
}
