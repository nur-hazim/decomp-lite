 void sub_1160(long num, int precision, int *decimal, char *buffer) {
    char *p;
    p = buffer + 16;
    *p = '\0';
    *decimal = 0;
    if (num < 0)
        num = -num;
    do {
        *--p = (num % 10) + '0';
        num /= 10;
        if (++(*decimal) == precision)
            *--p = '.';
    } while (num && (*decimal < precision));
    if (num)
        *--p = '-';
    for (int i = 0; i < 16; i++)
        buffer[i] = *p++;
}
