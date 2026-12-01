char *func0(const char *str, const char *key) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *res = (char *)malloc(len + 1);
    char *ptr = res;

    for (size_t i = 0; i < len; i++) {
        if (ptr == NULL)
            break;

        if (str[i] >= 'a' && str[i] <= 'z') {
            *ptr = ((str[i] - 'a') + 26 - atoi(key)) % 26 + 'a';
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            *ptr = ((str[i] - 'A') + 26 - atoi(key)) % 26 + 'A';
        } else {
            *ptr = str[i];
        }

        ptr++;
    }

    *ptr = '\0';

    return res;
}
