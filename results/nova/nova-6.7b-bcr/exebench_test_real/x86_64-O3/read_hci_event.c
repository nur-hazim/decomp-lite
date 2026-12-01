static int func0(int fd, char *buf, int len) {
    int n, i;

    while (len > 0) {
        if ((n = read(fd, buf, 1)) <= 0)
            return n;
        if (buf[0] == 0x04) {
            n = 1;
            break;
        }
    }

    for (i = 1; i < 3; i++) {
        if ((n = read(fd, buf + n, 1)) <= 0)
            return n;
        if (buf[n - 1] == 0x04) {
            if (n < len - 3)
                len -= n;
            else
                len -= 3;
            break;
        }
        n++;
    }

    if (len < n - 2)
        n = len;

    for (i = 0; i < n - 2; i++) {
        if ((len = read(fd, buf + n + i, 1)) <= 0)
            return len;
    }

    return n;
}
