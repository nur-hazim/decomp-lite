static int func0(int fd, char *buf, int len) {
    int i, n;

    i = 0;
    while (i < len) {
        n = read(fd, buf + i, 1);
        if (n <= 0)
            return -1;
        if (buf[i] == '\x04')
            break;
        i++;
    }
    i++;
    while (i < len - 3) {
        n = read(fd, buf + i, 3 - i);
        if (n <= 0)
            return -1;
        i += n;
        if (i < 3)
            continue;
        if (buf[2] > len - 3)
            len = buf[2];
        if (i < len - 2) {
            n = read(fd, buf + i, len - 3 - i);
            if (n <= 0)
                return -1;
            i += n;
        }
    }
    return i;
}
