void _xor_key(unsigned int (*key)[4]) {
  int i, j;
  for (j = 0; j < 4; j++) {
    for (i = 0; i < 4; i++) {
      key[j][i] ^= 0x11111111;
    }
  }
}
