size_t count_vowels(const char *str) {
    size_t count = 0;
    size_t i = 0;
    size_t length = 0;

    if (str == NULL) {
        return 0;
    }

    length = strlen(str);

    for (i = 0; i < length; i += 2) {
        if (str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U') {
            count++;
        }
    }

    return count;
}
