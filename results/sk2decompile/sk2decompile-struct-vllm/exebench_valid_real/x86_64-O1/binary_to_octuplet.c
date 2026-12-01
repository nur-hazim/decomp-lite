void _byte_to_binary(unsigned char *str, unsigned char c) {
  unsigned char mask = 1;
  int i;
  for (i = 7; i >= 0; i--) {
    if (c & mask)
      str[i] = '1';
    else
      str[i] = '0';
    mask <<= 1;
  }
}
