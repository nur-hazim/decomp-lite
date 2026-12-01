void _bin(char *buf, unsigned int val) {
  unsigned int mask;
  int i;
  mask = 1;
  for (i = 7; i >= 0; i--) {
    if (val & mask)
      buf[i] = '1';
    else
      buf[i] = '0';
    mask <<= 1;
  }
  buf[8] = ' ';
  buf[9] = '\0';
}
