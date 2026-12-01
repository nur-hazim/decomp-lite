char *func0(char *dst, const char *src, int n) {
    char *ret = dst;

    while (n > 0 && *src!= '\0') {
        *dst = *src;
        dst++;
        src++;
        n--;
    }

    *dst = '\0';

    return ret;
}
