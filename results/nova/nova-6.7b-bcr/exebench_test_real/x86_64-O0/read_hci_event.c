static int func0(int fd, char *buf, int len) {
    int i, n, m;

    i = 0;
    if (len < 1)
        return -1;
    while (1) {
        n = read(fd, buf, 1);
        if (n < 1)
            return -1;
        if (buf[0] == '\x04')
            break;
        i++;
    }
    while (i < 3) {
        n = read(fd, buf + i, 3 - i);
        if (n < 1)
            return -1;
        i += n;
    }
    if (buf[2] < len - 3)
        m = buf[2];
    else
        m = len - 3;
    while (i < m) {
        n = read(fd, buf + i, m - i);
        if (n < 1)
            return -1;
        i += n;
    }
    return i;
}
