 int sub_1119(int fd, int size, char *buf) {
  int ret = 0;
  ret = write(fd, buf, (size_t)size);
  if (ret == -1 || ret != size)
    return -1;
  return ret;
}
