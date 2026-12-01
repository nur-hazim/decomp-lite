bool _parse_mac(const char *mac, unsigned char *mac_addr) {
  int i = 0;
  int c;
  char ch;
  mac_addr[0] = 0;
  mac_addr[1] = 0;
  while ((ch = *mac++) != 0) {
    c = ch;
    if (c >= '0' && c <= '9')
      c -= '0';
    else if (c >= 'a' && c <= 'f')
      c -= 'a' - 10;
    else if (c >= 'A' && c <= 'F')
      c -= 'A' - 10;
    else if (strchr(":. -", c) == NULL)
      return false;
    else
      continue;
    if (i < 32) mac_addr[i / 8] = (mac_addr[i / 8] * 16) + c;
    i++;
  }
  return i == 32;
}
