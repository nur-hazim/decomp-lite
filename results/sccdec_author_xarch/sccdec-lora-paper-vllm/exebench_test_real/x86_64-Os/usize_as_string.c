 char *sub_10f9(unsigned long int n, char *buf, size_t *len) {
    char *p = buf + 64;
    *p = '\0';
    do {
        *--p = (n % 10) + '0';
        n /= 10;
    } while (n != 0);
    *len = buf + 64 - p;
    return p;
}
