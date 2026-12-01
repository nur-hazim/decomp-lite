 void sub_1119(int *fd) {
  int fd_loc1;
  fd_loc1 = *fd;
  *fd = -1;
  close(fd_loc1);
  return;
}
