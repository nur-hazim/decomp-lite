void func0(char *dest, const char *src, int size) {
    int i = 0;
    while (*src <='' && *src > 0 && i < size - 1) {
        src++;
    }
    while (*src >'' && *src > 0 && i < size - 1) {
        *dest++ = *src++;
        i++;
    }
    *dest = 0;
}
