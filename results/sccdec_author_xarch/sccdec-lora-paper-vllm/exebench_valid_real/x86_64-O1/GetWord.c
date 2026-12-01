 void sub_112e(char *dst, char *src, int len) {
    while (*src && *src <= 32)
        src++;
    while (*src && *src > 32 && len > 1) {
        *dst++ = *src++;
        len--;
    }
    *dst = 0;
}
