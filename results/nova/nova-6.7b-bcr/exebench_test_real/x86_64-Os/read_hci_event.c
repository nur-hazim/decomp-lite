static int func0(int fd, char *buf, int len) {
    int i, n;

    for (i = 0; i < len;) {
        n = read(fd, buf + i, 1);
        if (n <= 0)
            return -1;
        if (buf[i] == '\x04')
            return i;
        if ((n = read(fd, buf + i + 1, 3)) <= 0)
            return -1;
        i += n;
        if (i >= 3) {
            if (buf[i - 3] > buf[i - 2] && buf[i - 3] > buf[i - 1]) {
                if (i - 3 < len)
                    n = read(fd, buf + i, len - (i - 3));
                if (n <= 0)
                    return -1;
                i += n;
            }
        }
    }
    return i;
}
