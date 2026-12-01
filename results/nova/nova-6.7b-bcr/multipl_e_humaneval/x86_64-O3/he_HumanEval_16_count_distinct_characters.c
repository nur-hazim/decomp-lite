size_t func0(const char *str) {
    if (str == NULL)
        return 0;

    bool alphabet[256] = {false};
    size_t count = 0;
    for (const char *c = str; *c!= '\0'; ++c) {
        unsigned char uc = *c;
        unsigned char idx = uc >= 'A' && uc <= 'Z'? uc - 'A' : uc;
        if (!alphabet[idx]) {
            ++count;
            alphabet[idx] = true;
        }
    }
    return count;
}
