int replace_chars(char *str1, char *str2) {
    while (*str1 != '\0') {
        char c = *str1;
        char *p2 = str2;

        while (*p2 != '\0') {
            if (*p2 == c) {
                *p2 = '+';
                str1++;
                goto next_char;
            }
            p2++;
        }
        return 0;

    next_char:;
    }
    return 1;
}
