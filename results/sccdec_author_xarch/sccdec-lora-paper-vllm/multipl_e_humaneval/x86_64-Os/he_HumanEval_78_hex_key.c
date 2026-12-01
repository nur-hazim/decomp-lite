 size_t sub_10f9(char *s) {
    size_t count = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s != '\0') {
        if (*s == '2' || *s == '3' || *s == '5' || *s == '7') {
            count++;
        }
        s++;
    }
    return count;
}
