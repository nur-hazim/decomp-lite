size_t count_vowels(const char *str) {
    size_t count = 0;
    size_t i = 0;
    size_t max = 0;

    if (str == NULL) {
        return 0;
    }

    max = strlen(str);

    for (i = 0; i < max; i += 2) {
        if (str[i] == 'A' ||
            str[i] == 'E' ||
            str[i] == 'I' ||
            str[i] == 'O' ||
            str[i] == 'U' ||
            str[i] == 'Y') {
            count++;
        }
    }

    return count;
}
