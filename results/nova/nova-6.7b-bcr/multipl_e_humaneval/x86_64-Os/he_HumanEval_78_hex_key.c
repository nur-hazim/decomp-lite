long func0(const char *str) {
    long count = 0;
    while (str && *str) {
        if (*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' ||
            *str == 'u' || *str == 'y')
            count++;
        str++;
    }
    return count;
}
