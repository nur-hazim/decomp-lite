 int sub_1119(char *s) {
    size_t len;
    if (s == NULL) {
        return 0;
    }
    len = strlen(s);
    if (len == 0) {
        return 0;
    }
    if (s[len - 1] < 'A' || s[len - 1] > 'Z') {
        return 0;
    }
    if (len == 1) {
        return 1;
    }
    if (s[len - 2] == ' ') {
        return 1;
    }
    return 0;
}
