int func0(char *str) {
    if (str == NULL)
        return 0;
    size_t len = strlen(str);
    if (len == 0)
        return 1;
    for (size_t i = 0; i < len / 2; i++) {
        if (str[i]!= str[len - i - 1])
            return 0;
    }
    return 1;
}
