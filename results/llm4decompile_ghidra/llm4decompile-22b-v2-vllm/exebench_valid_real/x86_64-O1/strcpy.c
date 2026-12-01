void string_copy(char *dest, char *src) {
    unsigned int i = 0;
    while (*src) {
        *(dest + i++) = *src++;
    }
    *(dest + i) = 0;
}
