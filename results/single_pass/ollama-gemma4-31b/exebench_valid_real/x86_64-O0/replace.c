void replace_char(char *str, int len, char search_for, char replace_with) {
    for (int i = 0; i < len; i++) {
        if (str[i] == search_for) {
            str[i] = replace_with;
        }
    }
}
