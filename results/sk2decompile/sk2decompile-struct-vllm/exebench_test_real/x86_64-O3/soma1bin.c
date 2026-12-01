void _invert_bits(unsigned int *bits, int n) {
  int i;
  for (i = 0; i < n; i++) {
    if (bits[i] == 0) {
      bits[i] = 1;
    } else if (bits[i] == 1) {
      bits[i] = 0;
    }
  }
}
