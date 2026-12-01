 char *sub_1139(char *s) {
    char *result;
    size_t i, len;
    if (s == NULL) {
        return NULL;
    }
    len = strlen(s);
    result = malloc(len + 1);
    if (result == NULL) {
        return NULL;
    }
    for (i = 0; i < len; i++) {
        char c = s[i];
        char c2;
        char c3;
        char c4;
        char c5;
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            c5 = 0;
            c4 = (c >= 'A' && c <= 'Z') ? c + 32 : c;
            c3 = (c4 == 'a' || c4 == 'e' || c4 == 'i' || c4 == 'o' || c4 == 'u') ? 1 : 0;
            c2 = (c >= 'a' && c <= 'z') ? c - 32 : c + 32;
            if (c5) {
                result[i] = c2 + 2;
            } else {
                result[i] = c2;
            }
        } else {
            result[i] = c;
        }
    }
    result[len] = '\0';
    return result;
}
