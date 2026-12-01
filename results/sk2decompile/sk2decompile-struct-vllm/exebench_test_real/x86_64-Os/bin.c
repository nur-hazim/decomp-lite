void _print_byte(char* str, unsigned int byte) {
  unsigned int mask = 1;
  int i;
  for (i = 7; i >= 0; i--) {
    str[i] = (byte & mask) ? '1' : '0';
    mask <<= 1;
  }
  str[8] = ' ';
  str[9] = 0;
}
