int read_packet(int fd, unsigned char *buf, int maxsize)
{
    int i, len;

    if (maxsize < 1)
        return -1;

    for (i = 0; i < 1; i++) {
        len = read(fd, buf + i, 1);
        if (len < 1)
            return -1;
        if (buf[i] == 0x04)
            break;
    }

    for (i++; i < 3; i++) {
        len = read(fd, buf + i, 3 - i);
        if (len < 1)
            return -1;
    }

    len = buf[2];
    if (len > maxsize - 3)
        len = maxsize - 3;

    for (i--; i < len; i++) {
        len = read(fd, buf + i, len - i);
        if (len < 1)
            return -1;
    }

    return i;
}
