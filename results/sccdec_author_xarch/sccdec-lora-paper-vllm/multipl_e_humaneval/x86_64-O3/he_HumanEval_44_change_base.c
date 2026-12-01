 char *sub_1140(long num, long base) {
    char *buf;
    char *p;
    char *p1;
    char *p2;
    int tokn = 0;
    long num1;
    if (num == 0) {
        p = malloc(2);
        if (p == NULL) {
            return NULL;
        }
        p[0] = '0';
        p[1] = '\0';
        return p;
    }
    if (num < 0) {
        num1 = -num;
    } else {
        num1 = num;
    }
    buf = alloca(100);
    p = buf;
    while (1) {
        *p++ = num1 % base + '0';
        tokn = tokn + 1;
        num1 = num1 / base;
        if (num1 < base) {
            break;
        }
    }
    if (num < 0) {
        *p++ = '-';
    }
    *p = '\0';
    p1 = buf;
    p2 = p - 1;
    p = malloc(tokn + 2);
    if (p == NULL) {
        return NULL;
    }
    while (1) {
        *p++ = *p2--;
        if (p2 == p1) {
            break;
        }
    }
    *p = '\0';
    return p;
}
