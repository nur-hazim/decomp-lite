void _bit_string(unsigned int bit_string, char *string) {
  int i;
  unsigned int mask;
  string[5] = 0;
  mask = 0x10;
  for (i = 0; i < 5; i++) {
    if (bit_string & mask)
      string[i] = '1';
    else
      string[i] = '0';
    mask >>= 1;
  }
}
