 int sub_118e(char *src, size_t *arg_len) {
    char *p = src + strlen(src);
    int argc = 0;
    int quote = 0;
    size_t len = 0;
    size_t max_len = 0;
    for (p--; *p == ' '; p--)
        *p = '\0';
    for (p = src; *p != ' ' && *p != '\0'; p++)
        argc++;
    for (;;) {
        if (*p == '"' || *p == '\'') {
            quote = !quote;
        } else if (*p == ' ' && !quote) {
            if (len > max_len)
                max_len = len;
            len = 0;
            argc++;
        } else {
            p++;
            if (*p != ' ')
                p--;
        }
        while (*p != '\0') {
            len++;
            p++;
        }
        if (len > max_len)
            max_len = len;
        *arg_len = max_len;
        return argc;
    }
}
