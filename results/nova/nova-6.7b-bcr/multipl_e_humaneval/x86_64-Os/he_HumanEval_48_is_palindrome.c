int func0(char *s) {
    if (s == NULL)
        return 0;
    size_t len = strlen(s);
    if (len == 0)
        return 0;
    size_t i = 0;
    while (i < len / 2) {
        if (s[i]!= s[len - 1 - i])
            return 0;
        i++;
    }
    return 1;
}
