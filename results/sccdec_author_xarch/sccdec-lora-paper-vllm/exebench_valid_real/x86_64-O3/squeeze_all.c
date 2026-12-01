 void str_remove_chars(char *str, const char *chars) {
    char *p = str;
    char *q = str;
    int i;
    int found;
    int len = 0;
    while (*p) {
        found = 0;
        for (i = 0; chars[i]; i++) {
            if (*p == chars[i]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            *q++ = *p;
            len++;
        }
        p++;
    }
    *(str + len) = '\0';
}
