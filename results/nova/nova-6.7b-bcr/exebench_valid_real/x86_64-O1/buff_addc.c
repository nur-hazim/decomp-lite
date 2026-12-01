char *func0(char *s, char *e, char c) {
    int len = e - s;
    if (len > 0) {
        if (len == 1) {
            *s = '\0';
        } else {
            *s = c;
            *(s + 1) = '\0';
            s++;
        }
    }
    return s;
}
