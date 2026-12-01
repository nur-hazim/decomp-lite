 struct Assistant sub_1159(struct Assistant *a, char **s, size_t n) {
    size_t i;
    size_t min_len;
    char *min_str;
    char *tmp;
    struct Assistant assistant;
    if (n == 0) {
        assistant.tag = 0;
        return assistant;
    }
    min_str = s[0];
    min_len = strlen(min_str);
    for (i = 1; i < n; i++) {
        if (strlen(s[i]) < min_len) {
            min_str = s[i];
            min_len = strlen(s[i]);
        }
    }
    tmp = (char *)malloc(min_len + 1);
    if (tmp == NULL) {
        assistant.tag = 0;
        return assistant;
    }
    tmp = __memcpy_chk(tmp, min_str, min_len + 1, min_len + 1);
    assistant.tag = 4;
    assistant.val.sval = tmp;
    assistant.len = min_len;
    return assistant;
}
