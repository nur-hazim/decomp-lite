int func0(char *str) {
    if (str == NULL) {
        return 0;
    }
    size_t len = strlen(str);
    if (len < 3) {
        return 0;
    }
    for (int i = 0; i < len - 2; i++) {
        if (str[i] == str[i + 1] || str[i + 1] == str[i + 2] ||
            str[i] == str[i + 2]) {
            return 1;
        }
    }
    return 0;
}
