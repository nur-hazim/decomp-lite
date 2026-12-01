static int func0(struct fd *fd, int fd_real) {
    fd->real_fd = fd_real;
    return fd->real_fd!= fd;
}
