void func0(char *str) {
    char *p = str;
    char tmp;

    if (str) {
        while (*p)
            p++;
        p--;
        while (str < p) {
            tmp = *str;
            *str++ = *p;
            *p-- = tmp;
        }
    }
}
