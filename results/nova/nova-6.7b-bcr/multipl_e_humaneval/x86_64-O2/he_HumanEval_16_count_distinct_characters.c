size_t func0(const char *str) {
    if (str == NULL)
        return 0;

    bool alphabet[256] = {false};
    size_t count = 0;
    for (const char *p = str; *p!= '\0'; p++) {
        unsigned char c = *p;
        if (c >= 'A' && c <= 'Z')
            c += 'a' - 'A';
        if (!alphabet[c]) {
            alphabet[c] = true;
            count++;
        }
    }
    return count;
}
