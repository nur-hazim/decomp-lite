 char *sub_1139(long num, long base) {
    char *str;
    char *ret;
    char buf[128];
    int i;
    int j;
    unsigned long n;
    unsigned long b;

    if (num == 0) {
        str = (char *)malloc(2);
        if (str != NULL) {
            str[0] = '0';
            str[1] = '\0';
        }
        return str;
    }
    i = 0;
    n = num < 0 ? -num : num;
    b = base;
    while (n > 0) {
        buf[i++] = n % b + '0';
        n /= b;
    }
    if (num < 0) {
        buf[i++] = '-';
    }
    buf[i] = '\0';
    ret = (char *)malloc(i + 1);
    if (ret == NULL) {
        return NULL;
    }
    for (j = 0; j < i; j++) {
        ret[j] = buf[i - 1 - j];
    }
    ret[i] = '\0';
    return ret;
}
