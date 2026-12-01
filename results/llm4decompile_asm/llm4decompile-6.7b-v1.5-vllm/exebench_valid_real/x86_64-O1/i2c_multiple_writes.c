int sub_1119(int fd, int size, char *buf)
{
 int ret;

 ret = write(fd, buf, (size_t)size);
 if (ret == -1)
  return -1;
 if (ret != size)
  return -1;
 return ret;
}
