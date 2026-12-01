long func0(char *str) {
    long count = 0;
    if (str == NULL)
        return 0;
    while (*str!= '\0') {
        if (*str == '2' || *str == '4' || *str == '6' || *str == '8' ||
            *str == '0')
            count++;
        str++;
    }
    return count;
}
