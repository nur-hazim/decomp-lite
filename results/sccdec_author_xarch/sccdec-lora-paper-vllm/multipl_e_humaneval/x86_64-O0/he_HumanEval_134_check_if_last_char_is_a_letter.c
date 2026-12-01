 int sub_1119(char *s) {
    size_t len;
    char c;
    bool b;
    if (s == NULL) {
        return 0;
    }
    len = strlen(s);
    if (len == 0) {
        return 0;
    }
    c = s[len - 1];
    b = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
    b &= 1;
    if (!b) {
        return 0;
    }
    if (len == 1 || s[len - 2] == ' ') {
        return 1;
    }
    return 0;
}
