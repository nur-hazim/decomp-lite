 void sub_1120(int *fd) {
  int fd_save;
  fd_save = *fd;
  *fd = -1;
  close(fd_save);
}
