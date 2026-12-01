size_t func0(const char *str) {
    if (str == NULL)
        return 0;

    bool alpha[256] = {false};
    size_t count = 0;
    for (size_t i = 0; str[i]!= '\0'; i++) {
        char c = str[i];
        if (c >= 'A' && c <= 'Z')
            c += 'a' - 'A';
        if (!alpha[c]) {
            alpha[c] = true;
            count++;
        }
    }

    return count;
}
