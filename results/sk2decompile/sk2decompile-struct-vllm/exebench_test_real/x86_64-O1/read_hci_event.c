int _read_packet(int fd, unsigned char *buf, int maxlen) {
  int n, r, len;
  if (maxlen < 1) return -1;
  n = 0;
  do {
    r = read(fd, buf + n, 1);
    if (r < 1) return -1;
    n += r;
  } while (buf[0] != 0x04);
  do {
    r = read(fd, buf + n, 3 - n);
    if (r < 1) return -1;
    n += r;
  } while (n < 3);
  len = buf[2];
  if (len > maxlen - 3) len = maxlen - 3;
  while (n - 2 < len) {
    r = read(fd, buf + n, len - (n - 3));
    if (r < 1) return -1;
    n += r;
  }
  return n;
}
