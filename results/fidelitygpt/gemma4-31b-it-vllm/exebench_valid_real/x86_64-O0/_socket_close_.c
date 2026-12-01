int close_and_reset_fd(int *fd_ptr)
{
  int fd = *fd_ptr;
  *fd_ptr = -1;
  return close(fd);
} //fixed
