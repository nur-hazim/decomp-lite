 char *sub_10f9(char *dst, char *src) {
    if (dst == NULL || src == NULL)
        return NULL;
    while (*src != '\0')
        *dst++ = *src++;
    return dst;
}
