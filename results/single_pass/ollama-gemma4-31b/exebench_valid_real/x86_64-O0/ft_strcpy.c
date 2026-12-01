char *strcpy(char *dest, const char *src) {
    int i = -1;
    do {
        i++;
        if (src[i] == '\0') {
            break;
        }
        dest[i] = src[i];
    } while (src[i] != '\0');

    dest[i] = '\0';
    return dest;
}
