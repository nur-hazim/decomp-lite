int _read_packet(int fd, unsigned char *buf, int maxlen) {
  int n, nread, len;
  if (maxlen < 1) {
    n = -1;
  } else {
    do {
      nread = read(fd, buf, 1);
      if (nread < 1) {
        n = -1;
        break;
      }
    } while (buf[0] != 0x04);
    if (n >= 0) {
      n = 1;
      while (n < 3) {
        nread = read(fd, buf + n, 3 - n);
        if (nread < 1) {
          n = -1;
          break;
        }
        n += nread;
      }
      if (n >= 0) {
        if (buf[2] >= maxlen - 3) {
          len = maxlen - 3;
        } else {
          len = buf[2];
        }
        while (n - 2 <= len) {
          nread = read(fd, buf + n, len - (n - 3));
          if (nread < 1) {
            n = -1;
            break;
          }
          n += nread;
        }
      }
    }
  }
  return n;
}
