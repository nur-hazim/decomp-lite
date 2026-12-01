 int sub_1119(int *fd) {
  int fd_loc2;
  fd_loc2 = *fd;
  *fd = -1;
  close(fd_loc2);
  return 0;
}
