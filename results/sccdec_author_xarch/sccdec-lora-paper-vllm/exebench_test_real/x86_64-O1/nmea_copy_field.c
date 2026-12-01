 char *sub_112e(char *dst, char *src, int len) {
    if (dst && src && len) {
        while (len-- && *src && *src != '*' && *src != '+')
            *dst++ = *src++;
        *dst = '\0';
    }
    return dst;
}
