int sub_114e(char *s, size_t *argl) {
    size_t max_len = 0;
    size_t cur_len = 0;
    int n = 0;
    bool in_string = false;
    char *p = s;

    p += strlen(p) - 1;
    while (*p == ' ') {
        *p-- = '\0';
    }
    p = s;
    while (*p == ' ') {
        p++;
    }
    while (*p) {
        if (*p == '"' || *p == '\'') {
            in_string = !in_string;
        } else if (!in_string && *p == ' ') {
            if (cur_len > max_len) {
                max_len = cur_len;
            }
            cur_len = 0;
            n++;
        }
        cur_len++;
        p++;
    }
    if (cur_len > max_len) {
        max_len = cur_len;
    }
    *argl = max_len;
    return n;
}
