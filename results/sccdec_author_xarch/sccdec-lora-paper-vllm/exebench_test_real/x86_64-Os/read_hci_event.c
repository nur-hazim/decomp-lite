 int sub_1119(int fd, char *buf, int len) {
  int n, m;
  char *p;
  n = -1;
  while (len > 0) {
    if ((m = read(fd, buf, 1)) <= 0)
      return n;
    if (buf[0] != 4)
      return n;
    n = 1;
    p = buf;
    while ((m = read(fd, p + n, 3 - n)) > 0)
      n += m;
    if (n < 3)
      return n;
    if (buf[2] > len - 3)
      buf[2] = len - 3;
    if (buf[2] < n - 2)
      return n;
    while ((m = read(fd, p + n, buf[2] - (n - 3))) > 0)
      n += m;
  }
  return n;
}
