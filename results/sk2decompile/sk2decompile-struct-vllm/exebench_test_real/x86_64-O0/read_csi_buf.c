int _read(unsigned char *buf, int fd, int len) {
  int ret;
  ret = read(fd, buf, len);
  if (ret == 0) return 0;
  return ret;
}
