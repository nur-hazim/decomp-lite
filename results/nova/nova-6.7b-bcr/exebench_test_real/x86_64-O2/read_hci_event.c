static int func0(int fd, char *buf, int len) {
    int n, i;

    while (len > 0) {
        if ((n = read(fd, buf, 1)) <= 0)
            return n;
        if (buf[0] == 0x04) {
            n = 1;
            for (i = 3; i > 0; i--) {
                if ((n = read(fd, buf + n, 1)) <= 0)
                    return n;
                if (buf[n - 1] < len - n)
                    len -= buf[n - 1];
                else
                    len = 0;
            }
            if (len < n - 2)
                n = len;
            if ((n = read(fd, buf + n, n - 2)) <= 0)
                return n;
            len -= n;
        }
    }
    return -1;
}
