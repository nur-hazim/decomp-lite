 void str_remove_char(char *str, int len, char c) {
    if (str == NULL || len == 0) {
        return;
    }
    int i = 0;
    int j = 0;
    for (i = 0; i < len; i++) {
        if (str[i] == '\0') {
            break;
        }
        if (str[i] != c) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}
