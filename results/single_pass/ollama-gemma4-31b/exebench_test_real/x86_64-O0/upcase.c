void to_uppercase(char *str, int len) {
    for (int i = 0; i < len; i++) {
        if (str[i] > '`') {
            str[i] -= 32;
        }
    }
}
