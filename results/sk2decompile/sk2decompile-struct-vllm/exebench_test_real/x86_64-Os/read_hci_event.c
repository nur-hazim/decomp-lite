int _read_packet(int fd, unsigned char *buf, int maxlen) {
  int n, r, len;
  n = 0;
  while (n < 1) {
    r = read(fd, buf + n, 1);
    if (r < 1) return -1;
    n += r;
    if (buf[0] == 0x04) break;
  }
  while (n < 3) {
    r = read(fd, buf + n, 3 - n);
    if (r < 1) return -1;
    n += r;
  }
  len = buf[2];
  if (len > maxlen - 3) len = maxlen - 3;
  while (n - 3 < len) {
    r = read(fd, buf + n, len - (n - 3));
    if (r < 1) return -1;
    n += r;
  }
  return n;
}
