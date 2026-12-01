void _mm_aesenc_key128(unsigned int *rk) {
  unsigned int rcon = 0x12345678;
  int i, j;
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      rk[i * 4 + j] ^= rcon;
    }
  }
}
