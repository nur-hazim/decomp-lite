 void str_remove_chars(char *str, char *chars) {
    char *p = str;
    char *q = chars;
    while (*p != '\0') {
        while (*q != '\0') {
            if (*p == *q) {
                break;
            }
            q++;
        }
        if (*q == '\0') {
            *str++ = *p;
        }
        p++;
    }
    *str = '\0';
}
