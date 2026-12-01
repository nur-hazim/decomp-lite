 int sub_1180(char *s, size_t *arg_count) {
    char *p = s + strlen(s) - 1;
    size_t arg_len = 0;
    size_t max_arg_len = 0;
    int arg_num = 1;
    int in_quotes = 0;
    while (*p == ' ')
        *p-- = '\0';
    while (*s == ' ')
        s++;
    if (*s == '\0') {
        *arg_count = 0;
        return 0;
    }
    while (*s != '\0') {
        if (*s == '"' || *s == '\'') {
            in_quotes = !in_quotes;
            s++;
            continue;
        }
        if (*s == ' ' && !in_quotes) {
            if (arg_len > max_arg_len)
                max_arg_len = arg_len;
            arg_num++;
            arg_len = 0;
            s++;
            while (*s == ' ')
                s++;
            continue;
        }
        arg_len++;
        s++;
    }
    if (arg_len > max_arg_len)
        max_arg_len = arg_len;
    *arg_count = max_arg_len;
    return arg_num;
}
