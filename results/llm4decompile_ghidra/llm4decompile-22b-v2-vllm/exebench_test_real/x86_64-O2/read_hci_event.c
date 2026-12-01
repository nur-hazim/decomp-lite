int read_packet(int fd, unsigned char *buf, int maxsize)
{
    int i, r = 0;
    int size;

    if (maxsize < 1)
        return -1;

    while (1) {
        i = read(fd, buf + r, 1);
        if (i < 1)
            return -1;
        r += i;
        if (buf[r - 1] == 0x04)
            break;
    }

    while (r < 3) {
        i = read(fd, buf + r, 3 - r);
        if (i < 1)
            return -1;
        r += i;
    }

    size = buf[2];
    if (size > maxsize - 3)
        size = maxsize - 3;

    while (r - 3 < size) {
        i = read(fd, buf + r, size - (r - 3));
        if (i < 1)
            return -1;
        r += i;
    }

    return r;
}
