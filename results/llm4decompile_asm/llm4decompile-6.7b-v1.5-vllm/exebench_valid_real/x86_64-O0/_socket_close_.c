int sub_1119(int *fd)
{
 int ret;
 int fd_save = *fd;
 *fd = -1;
 ret = close(fd_save);
 return ret;
}
