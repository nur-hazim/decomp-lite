void func0(char *str) {
    char *p = str;
    char tmp;
    if (str == NULL) {
        return;
    }
    while (*p!= '\0') {
        p++;
    }
    p--;
    while (str < p) {
        tmp = *str;
        *str = *p;
        *p = tmp;
        str++;
        p--;
    }
}
