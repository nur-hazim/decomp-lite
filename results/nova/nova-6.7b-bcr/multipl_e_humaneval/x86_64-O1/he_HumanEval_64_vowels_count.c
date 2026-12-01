size_t func0(const char *str) {
    if (str == NULL)
        return 0;

    size_t len = strlen(str);
    size_t count = 0;

    for (size_t i = 0; i < len; i++) {
        char c = str[i];

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;

            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                if (i == len - 1)
                    count++;
            }
        }
    }

    return count;
}
