 int sub_1120(int fd, char *buf, int len) {
  int i, n;
  for (i = 0; i < len; i++) {
    if (buf[0] == 4) {
      n = buf[2] < len - 3 ? buf[2] : len - 3;
      if (n < i - 2)
        return -1;
      for (i += 2; i < n; i++) {
        if ((n = read(fd, buf + i, 1)) <= 0)
          return -1;
      }
      if ((n = read(fd, buf + i, n - (i - 2))) <= 0)
        return -1;
      return n;
    }
    if ((n = read(fd, buf, 1)) <= 0)
      return -1;
  }
  return 0;
}
