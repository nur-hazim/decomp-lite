char *func0(unsigned long long value, char *buffer, size_t *size_p) {
    char *p = buffer + *size_p;
    *p = '\0';
    do {
        *--p = '0' + value % 10;
        value /= 10;
    } while (value > 0);
    *size_p = *size_p - (p - buffer);
    return p;
}
