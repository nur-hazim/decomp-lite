int func0(int fd, int value, int base) {
    char buf[32];
    char *p;
    int i;

    switch (base) {
    case 8:
        p = "01234567";
        break;
    case 10:
        p = "0123456789";
        break;
    case 16:
        p = "0123456789abcdef";
        break;
    default:
        return -1;
    }

    buf[31] = 0;
    p = buf + 31;
    do {
        *--p = p[0] = '0' + (value % base);
        value /= base;
    } while (value!= 0);

    i = write(fd, p, buf + 31 - p);
    if (i < 0)
        return -1;
    p[i] = 0;
    return i;
}
