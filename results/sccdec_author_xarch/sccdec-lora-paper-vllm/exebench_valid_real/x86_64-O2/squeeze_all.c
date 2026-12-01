 void str_remove_chars(char *str, const char *chars) {
    int i, j, k, found;
    for (i = j = 0; str[i]; i++) {
        found = 0;
        for (k = 0; chars[k]; k++) {
            if (str[i] == chars[k]) {
                found = 1;
                break;
            }
        }
        if (!found)
            str[j++] = str[i];
    }
    str[j] = '\0';
}
