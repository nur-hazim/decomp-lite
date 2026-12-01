 char *sub_1170(char *dst, char *src, int len) {
    if (len == 0 || src == NULL || dst == NULL)
        return dst;
    while (len--) {
        if (*src == '*' || *src == '+')
            break;
        *dst++ = *src++;
    }
    *dst = '\0';
    return dst;
}
