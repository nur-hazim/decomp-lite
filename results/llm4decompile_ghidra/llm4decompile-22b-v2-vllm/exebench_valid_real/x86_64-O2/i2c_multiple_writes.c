int
write_all (int fd, int len, const void *buf)
{
  int ret;

  ret = write (fd, buf, len);
  if (ret == -1 || ret != len)
    return -1;

  return ret;
}
