 void sub_1160(long num, int precision, int *decimal, char *buffer) {
    long i;
    char *p;
    p = buffer + 16;
    *p = '\0';
    *decimal = 0;
    if (num < 0)
        num = -num;
    do {
        *--p = (num % 10) + '0';
        num /= 10;
        (*decimal)++;
        if (precision && (*decimal == precision)) {
            *--p = '.';
            (*decimal)++;
        }
    } while (num);
    if (num < 0) {
        *--p = '-';
        (*decimal)++;
    }
    for (i = 0; i < 16; i++) {
        if (buffer[i] != '\0')
            break;
    }
    for (; i < 16; i++) {
        *p++ = buffer[i];
    }
    *p = '\0';
}
