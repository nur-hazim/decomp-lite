bool _mac_from_string(const char *str, unsigned char (*mac)[16]) {
  int i, j;
  int c;
  memset(mac, 0, 16);
  i = 0;
  while (*str) {
    c = *str++;
    if (c >= '0' && c <= '9')
      c -= '0';
    else if (c >= 'a' && c <= 'f')
      c -= 'a' - 10;
    else if (c >= 'A' && c <= 'F')
      c -= 'A' - 10;
    else if (strchr(":. -", c))
      continue;
    else
      return false;
    if (i < 32) {
      j = i / 8;
      i %= 8;
      (*mac)[j] += c << i;
    }
    i++;
  }
  return i == 32;
}
