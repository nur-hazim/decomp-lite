void _byte_to_binary(char* str, unsigned char byte) {
  unsigned char mask = 1;
  int i;
  for (i = 7; i >= 0; i--) {
    str[i] = (byte & mask) ? '1' : '0';
    mask <<= 1;
  }
}
