 char *sub_1139(long num, long base) {
    char buf[128];
    char *p;
    int i;
    unsigned long u;

    if (num == 0) {
        p = (char *) malloc(2);
        if (p != NULL) {
            p[0] = '0';
            p[1] = '\0';
        }
        return p;
    }
    if (num < 0) {
        u = -num;
    } else {
        u = num;
    }
    i = 0;
    while (1) {
        buf[i] = u % base + '0';
        u /= base;
        if (u == 0) {
            break;
        }
        i++;
    }
    if (num < 0) {
        buf[i] = '-';
        i++;
    }
    buf[i] = '\0';
    p = (char *) malloc(i + 1);
    if (p != NULL) {
        while (i > 0) {
            i--;
            p[i] = buf[i];
        }
        p[i] = '\0';
    }
    return p;
}
