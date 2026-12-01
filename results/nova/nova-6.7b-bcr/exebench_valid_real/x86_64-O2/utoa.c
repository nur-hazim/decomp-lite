int func0(char *buf, unsigned int val, int bits) {
    char tmp[200];
    char *p;
    int i;
    int len;
    int base;
    int rem;

    p = tmp;
    *p = '\0';
    p++;

    switch (bits) {
    case 8:
        base = 8;
        break;
    case 16:
        base = 16;
        break;
    case 32:
        base = 10;
        break;
    case 64:
        base = 10;
        break;
    default:
        return -1;
    }

    while (val >= base) {
        rem = val % base;
        *p = '0' + rem;
        val /= base;
        p++;
    }

    *p = '0' + val;
    p++;

    len = p - tmp;

    if (bits < 32) {
        for (i = 0; i < len; i++) {
            *buf = tmp[len - i - 1];
            buf++;
        }
    } else {
        for (i = 0; i < len; i++) {
            *buf = tmp[len - i - 1];
            buf++;
        }
    }

    *buf = '\0';

    return len;
}
