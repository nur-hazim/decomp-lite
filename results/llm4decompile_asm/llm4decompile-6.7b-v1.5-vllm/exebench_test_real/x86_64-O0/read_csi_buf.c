int sub_118e(char *buf, int fd, int size)
{
 int ret;

 ret = read(fd, buf, (size_t)size);
 if (ret != 0)
  return ret;
 return 0;
}
