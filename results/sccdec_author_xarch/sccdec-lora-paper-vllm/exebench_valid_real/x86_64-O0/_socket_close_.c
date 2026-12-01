uchar sub_1119(int *fd) {
    int fd_loc2;
    uchar ret;
    fd_loc2 = *fd;
    *fd = -1;
    ret = close(fd_loc2);
    return ret;
}
