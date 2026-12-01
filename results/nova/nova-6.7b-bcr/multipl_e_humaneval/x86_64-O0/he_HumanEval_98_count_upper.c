size_t func0(const char *str) {
    size_t len, num_vowels;

    if (str == NULL)
        return 0;

    len = strlen(str);
    num_vowels = 0;

    for (size_t i = 0; i < len; i += 2) {
        char c = str[i];

        if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
            num_vowels++;
    }

    return num_vowels;
}
