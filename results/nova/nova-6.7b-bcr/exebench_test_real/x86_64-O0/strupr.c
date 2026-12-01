char *func0(char *str) {
    char *p = str;
    while (*str) {
        if (*str >= 'a' && *str <= 'z') {
            *str = *str - 32;
        }
        str++;
    }
    return p;
}
