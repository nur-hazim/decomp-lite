 int sub_1119(int fd, char *buf, int len) {
  int i, n;
  for (i = 0; i < len; i++) {
    n = read(fd, buf, 1);
    if (n <= 0)
      return -1;
    if (buf[0] == 4)
      break;
  }
  if (i < 3)
    return -1;
  if (buf[2] > len - 3)
    len = len - 3;
  for (; i < len; i += n) {
    n = read(fd, buf + i, len - i);
    if (n <= 0)
      return -1;
  }
  return i;
}
