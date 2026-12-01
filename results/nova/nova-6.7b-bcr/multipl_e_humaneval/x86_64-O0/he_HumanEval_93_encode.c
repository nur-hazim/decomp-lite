char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *res = (char *)malloc(len + 1);
    if (res == NULL)
        return NULL;

    for (size_t i = 0; i < len; i++) {
        char c = str[i];
        char is_upper = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
        char upper = is_upper? c : (c >= 'a'? c - 32 : c + 32);
        char vowel = (upper == 'A' || upper == 'E' || upper == 'I' ||
                      upper == 'O' || upper == 'U');
        char lower = is_upper? upper + 32 : upper;
        res[i] = vowel? lower + 2 : lower;
    }
    res[len] = '\0';
    return res;
}
