 char *sub_112e(char *dst, char *src, int len) {
    int i;
    for (i = 0; i < len && *src; i++)
        *dst++ = *src++;
    *dst = '\0';
    return dst;
}
