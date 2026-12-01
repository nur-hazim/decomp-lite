char *func0(char *dest, const char *src) {
    if (dest == NULL || src == NULL) {
        return dest;
    }

    char *tmp = dest;
    while ((*dest++ = *src++)!= '\0')
        ;

    return tmp;
}
