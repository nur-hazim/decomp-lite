void sub_1119(int *fd) {
  int fd_local = *fd;
  *fd = -1;
  close(fd_local);
}
