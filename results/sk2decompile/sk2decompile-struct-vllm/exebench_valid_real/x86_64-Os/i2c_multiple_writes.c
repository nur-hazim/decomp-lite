int _write(int fd, int len, unsigned char *buf) {
  int ret;
  ret = write(fd, buf, len);
  if (ret == -1 || ret != len) {
    return -1;
  }
  return ret;
}
