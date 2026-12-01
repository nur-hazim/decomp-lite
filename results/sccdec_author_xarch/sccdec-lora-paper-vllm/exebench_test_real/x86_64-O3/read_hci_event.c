 int sub_1120(int fd, char *buf, int len) {
  int i, n;
  for (i = 0; i < len; i++) {
    if (buf[0] == 4) {
      if (buf[2] < len - 3)
        len = buf[2];
      for (n = 1; n < len - i - 1; n += n) {
        if (read(fd, buf + i + n, len - i - n) <= 0)
          return -1;
      }
      return len;
    }
    if ((n = read(fd, buf, 1)) <= 0)
      return -1;
  }
  return 0;
}
