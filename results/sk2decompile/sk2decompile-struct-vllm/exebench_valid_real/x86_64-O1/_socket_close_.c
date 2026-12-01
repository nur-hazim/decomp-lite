void _close(int *fd) {
  int fd_ = *fd;
  *fd = -1;
  close(fd_);
  return;
}
