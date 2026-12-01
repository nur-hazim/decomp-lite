long func0(char *str) {
    long count = 0;
    if (str == NULL)
        return 0;
    while (*str!= '\0') {
        if (*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' ||
            *str == 'u' || *str == 'y')
            count++;
        str++;
    }
    return count;
}
