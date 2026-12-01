void to_uppercase(char *str) {
    while (*str != '\0') {
        if (*str > 96) {
            *str -= 32;
        }
        str++;
    }
}
