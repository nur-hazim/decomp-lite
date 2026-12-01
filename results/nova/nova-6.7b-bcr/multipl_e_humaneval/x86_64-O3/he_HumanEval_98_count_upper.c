size_t func0(const char *str) {
    if (str == NULL)
        return 0;

    size_t len = strlen(str);
    size_t count = 0;
    for (size_t i = 0; i < len; i += 2) {
        if (str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' ||
            str[i] == 'U' || str[i] == 'Y')
            count++;
    }

    return count;
}
