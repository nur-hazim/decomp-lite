void _to_bin(unsigned int n, char *s) {
  int i, mask;
  s[5] = '\0';
  mask = 16;
  for (i = 0; i < 5; i++) {
    s[i] = (n & mask) ? '1' : '0';
    mask >>= 1;
  }
}
