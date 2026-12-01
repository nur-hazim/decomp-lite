uchar sub_10f9(char *s) {
    uchar state = 0;
    if (s == NULL) return 0;
    while (*s != '\0') {
        if (state == 0) {
            if (*s == '[') state = 1;
            else if (*s == ']') return 0;
        } else if (state == 1) {
            if (*s == ']') state = 2;
        } else if (state == 2) {
            if (*s == ']') state = 3;
        } else if (state == 3) {
            if (*s == '[') return 0;
        }
        s++;
    }
    return 0;
}
