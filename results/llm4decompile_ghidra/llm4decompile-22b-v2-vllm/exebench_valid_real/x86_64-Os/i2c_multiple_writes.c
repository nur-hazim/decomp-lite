int
write_all (int fd, void *buf, int size)
{
  int ret;

  ret = write (fd, buf, size);
  if (ret == -1 || ret != size)
    return -1;

  return ret;
}
