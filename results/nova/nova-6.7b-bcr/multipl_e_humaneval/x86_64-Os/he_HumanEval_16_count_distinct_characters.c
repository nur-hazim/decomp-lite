size_t func0(const char *str) {
    if (str == NULL)
        return 0;

    bool seen[256] = {false};
    size_t count = 0;
    for (const char *c = str; *c!= '\0'; c++) {
        if (*c >= 'A' && *c <= 'Z')
            *c += 'a' - 'A';
        if (!seen[*c]) {
            seen[*c] = true;
            count++;
        }
    }
    return count;
}
