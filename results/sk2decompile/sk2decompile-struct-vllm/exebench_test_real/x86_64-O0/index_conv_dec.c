void _key_shift(int *key) {
  int i;
  for (i = 1; i < 3; i++) {
    if (key[i] >= 0x2c && key[i] <= 0x6b) {
      key[i] += 0x40;
    } else if (key[i] >= 0x6c && key[i] <= 0x7f) {
      key[i] += 0x80;
    }
  }
}
