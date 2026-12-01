void func0(char *str) {
    char *p = str;
    char tmp;
    if (str == NULL) {
        return;
    }
    while (*str) {
        str++;
    }
    str--;
    while (p <= str) {
        tmp = *p;
        *p = *str;
        *str = tmp;
        p++;
        str--;
    }
}
