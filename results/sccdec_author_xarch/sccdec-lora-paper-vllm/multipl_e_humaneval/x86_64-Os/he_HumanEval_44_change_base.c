 char *sub_1139(long num, long base) {
    char *buf;
    char tmp[128];
    int i;
    int j;
    unsigned long u;

    if (num == 0) {
        buf = (char *) malloc(2);
        if (buf != NULL) {
            buf[0] = '0';
            buf[1] = '\0';
        }
        return buf;
    }
    if (num < 0) {
        u = -num;
    } else {
        u = num;
    }
    i = 0;
    while (u > 0) {
        tmp[i] = u % base + '0';
        u /= base;
        i++;
    }
    if (num < 0) {
        tmp[i] = '-';
        i++;
    }
    tmp[i] = '\0';
    buf = (char *) malloc(i + 1);
    if (buf != NULL) {
        j = 0;
        while (j < i) {
            buf[j] = tmp[i - j - 1];
            j++;
        }
        buf[i] = '\0';
    }
    return buf;
}
