int func0(int fd, int byte_pos, char *c) {
    int retval;
    retval = lseek(fd, byte_pos, SEEK_SET);
    if (retval == -1)
        return -1;
    retval = read(fd, c, byte_pos);
    if (retval == -1)
        return -1;
    return retval;
}
