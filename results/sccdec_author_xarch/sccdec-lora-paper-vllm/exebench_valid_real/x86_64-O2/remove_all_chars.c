 void str_replace_char(char *str, char c) {
    char *p = str;
    while (*str) {
        *p = *str;
        if (*str != c)
            p++;
        str++;
    }
    *p = '\0';
}
