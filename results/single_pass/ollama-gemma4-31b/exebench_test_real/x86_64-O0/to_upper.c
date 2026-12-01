void to_uppercase(char *str) {
    char *ptr = str;
    while (*ptr != '\0') {
        if (*ptr > '`' && *ptr <= 'z') {
            *ptr -= 32;
        }
        ptr++;
    }
}
