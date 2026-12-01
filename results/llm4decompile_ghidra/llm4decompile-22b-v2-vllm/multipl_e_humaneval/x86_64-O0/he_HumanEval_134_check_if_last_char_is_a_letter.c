int ends_in_letter(const char *str) {
    size_t len;
    char c;

    if (!str)
        return 0;

    len = strlen(str);
    if (len == 0)
        return 0;

    c = str[len - 1];
    if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')))
        return 0;

    if (len == 1 || str[len - 2] == ' ')
        return 1;

    return 0;
}
