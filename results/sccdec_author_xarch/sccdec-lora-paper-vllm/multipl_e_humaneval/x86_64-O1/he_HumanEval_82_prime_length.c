 int sub_1119(char *s) {
    size_t i;
    size_t len;
    if (s == NULL) {
        return 0;
    }
    len = strlen(s);
    if (len < 2) {
        return 0;
    }
    if (len == 2) {
        return 1;
    }
    if (len % 2 == 0) {
        return 0;
    }
    for (i = 3; i * i <= len; i += 2) {
        if (len % i == 0) {
            return 0;
        }
    }
    return 1;
}
