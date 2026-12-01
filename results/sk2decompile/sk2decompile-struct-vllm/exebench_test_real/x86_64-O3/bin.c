void _to_bin(char* str, unsigned char c) {
  str[7] = (c & 0x01) + '0';
  str[6] = (c & 0x02) ? '1' : '0';
  str[5] = (c & 0x04) ? '1' : '0';
  str[4] = (c & 0x08) ? '1' : '0';
  str[3] = (c & 0x10) ? '1' : '0';
  str[2] = (c & 0x20) ? '1' : '0';
  str[0] = (c & 0x80) ? '1' : '0';
  str[1] = (c & 0x40) ? '1' : '0';
  str[8] = ' ';
  str[9] = '\0';
}
