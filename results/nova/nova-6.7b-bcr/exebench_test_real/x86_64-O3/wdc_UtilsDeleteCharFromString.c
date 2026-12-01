void func0(char *str, int len) {
    if (str == NULL || len == 0) {
        return;
    }

    int j = 0;
    for (int i = 0; i < len; i++) {
        if (str[i] == '\0') {
            break;
        }
        if (str[i]!= str[j]) {
            str[++j] = str[i];
        }
    }
    str[++j] = '\0';
}
