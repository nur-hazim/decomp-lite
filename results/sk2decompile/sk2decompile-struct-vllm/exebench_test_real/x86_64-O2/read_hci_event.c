int _read_telnet_packet(int fd, unsigned char *buf, int maxlen) {
  int len, r, l;
  if (maxlen < 1) return -1;
  len = 0;
  while (1) {
    r = read(fd, buf + len, 1);
    if (r < 1) return -1;
    if (buf[len] == 0x04) break;
    len += r;
  }
  len += r;
  while (len < 3) {
    r = read(fd, buf + len, 3 - len);
    if (r < 1) return -1;
    len += r;
  }
  l = buf[2];
  if (l > maxlen - 3) l = maxlen - 3;
  while (len - 2 < l) {
    r = read(fd, buf + len, l - (len - 3));
    if (r < 1) return -1;
    len += r;
  }
  return len;
}
