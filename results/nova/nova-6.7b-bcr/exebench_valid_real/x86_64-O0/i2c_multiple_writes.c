int func0(int fd, int size, char *buf) {
    int nread = 0;

    if ((nread = read(fd, buf, size))!= -1 && nread!= size) {
        return -1;
    }

    return nread;
}
