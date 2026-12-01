int func0(char *s) {
    if (s == NULL)
        return 0;
    size_t len = strlen(s);
    if (len == 0)
        return 1;
    for (size_t i = 0; i < len / 2; i++) {
        if (s[i]!= s[len - i - 1])
            return 0;
    }
    return 1;
}
