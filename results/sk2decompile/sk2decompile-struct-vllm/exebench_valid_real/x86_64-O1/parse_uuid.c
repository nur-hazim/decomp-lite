bool _parse_mac(const char *mac, unsigned char *mac_addr) {
  int i, j;
  int nibble;
  mac_addr[0] = 0;
  mac_addr[1] = 0;
  mac_addr[2] = 0;
  mac_addr[3] = 0;
  j = 0;
  while (*mac) {
    if (*mac >= '0' && *mac <= '9') {
      nibble = *mac - '0';
    } else if (*mac >= 'a' && *mac <= 'f') {
      nibble = *mac - 'a' + 10;
    } else if (*mac >= 'A' && *mac <= 'F') {
      nibble = *mac - 'A' + 10;
    } else if (strchr(":. -", *mac)) {
      mac++;
      continue;
    } else {
      return false;
    }
    if (j < 32) {
      i = j / 8;
      mac_addr[i] = mac_addr[i] * 16 + nibble;
    }
    j++;
    mac++;
  }
  return j == 32;
}
