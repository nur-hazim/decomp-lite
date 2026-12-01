void func0(char *str) {
    while (*str) {
        if (*str > 96)
            *str -= 32;
        str++;
    }
}
