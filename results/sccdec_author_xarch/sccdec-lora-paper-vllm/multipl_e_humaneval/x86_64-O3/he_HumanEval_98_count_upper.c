 size_t sub_1120(char *s) {
    size_t len;
    size_t i;
    size_t count;
    if (s == NULL) {
        return 0;
    }
    len = strlen(s);
    count = 0;
    for (i = 0; i < len; i += 2) {
        if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U') {
            count++;
        }
    }
    return count;
}
