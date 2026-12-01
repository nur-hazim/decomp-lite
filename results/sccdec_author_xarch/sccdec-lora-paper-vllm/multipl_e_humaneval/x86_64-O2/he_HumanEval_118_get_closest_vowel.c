 char *sub_1160(char *s) {
    int i;
    char *result;
    if (s == NULL)
        return NULL;
    for (i = strlen(s) - 1; i > 1; i--) {
        if ((s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U')
                && !is_vowel(s[i - 1]) && !is_vowel(s[i + 1])) {
            result = (char *) malloc(2);
            if (result == NULL)
                return NULL;
            result[0] = s[i];
            result[1] = '\0';
            return result;
        }
    }
    result = (char *) malloc(1);
    if (result == NULL)
        return NULL;
    result[0] = '\0';
    return result;
}
