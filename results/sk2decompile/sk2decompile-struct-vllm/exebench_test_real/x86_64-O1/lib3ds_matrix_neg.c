void _hash_mix(unsigned int *hash) {
  unsigned int magic = 0x12345678;
  int i, j;
  for (i = 1; i < 20; i++) {
    for (j = 0; j < i; j++) {
      hash[i * 4 + j] ^= magic;
    }
  }
}
