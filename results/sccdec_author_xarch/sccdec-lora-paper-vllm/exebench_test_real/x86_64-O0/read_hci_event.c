 int sub_1119(int fd, char *buf, int len) {
  int n, nread;
  int nleft;
  n = 0;
  if (len <= 0)
    return -1;
  while (1) {
    nread = read(fd, buf, 1);
    if (nread <= 0)
      return -1;
    if (buf[0] == 0x04)
      break;
  }
  n++;
  while (1) {
    nread = read(fd, buf + n, 3 - n);
    if (nread <= 0)
      return -1;
    n += nread;
    if (n >= 3) {
      if (buf[2] < len - 3)
        nleft = buf[2];
      else
        nleft = len - 3;
      break;
    }
  }
  while (nleft > n - 3) {
    nread = read(fd, buf + n, nleft - (n - 3));
    if (nread <= 0)
      return -1;
    n += nread;
  }
  return n;
}
