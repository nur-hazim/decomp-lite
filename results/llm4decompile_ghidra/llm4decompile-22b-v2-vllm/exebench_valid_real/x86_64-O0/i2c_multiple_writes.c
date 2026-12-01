int
write_all (int fd, const void *buf, int len)
{
  int ret;

  ret = write (fd, buf, len);
  if (ret == -1 || ret != len)
    return -1;

  return ret;
}
