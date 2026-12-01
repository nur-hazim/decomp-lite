 int sub_11a0(char *dst, int value, int base) {
    char buf[128];
    char *p = buf + 128;
    char *p1;
    const char *p2;
    switch (base) {
    case 2: p2 = "01"; break;
    case 4: p2 = "0123"; break;
    case 8: p2 = "01234567"; break;
    case 10: p2 = "0123456789"; break;
    case 16: p2 = "0123456789abcdef"; break;
    default: return -1;
    }
    *--p = '\0';
    do {
        *--p = p2[value % base];
        value /= base;
    } while (value != 0);
    p1 = memcpy(p, p, buf + 128 - p);
    *p1 += '\0';
    return p1 - p;
}
