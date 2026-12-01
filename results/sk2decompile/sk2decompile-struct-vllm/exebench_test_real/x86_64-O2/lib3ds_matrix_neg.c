void _aes_key_expand(unsigned int *rkey) {
  unsigned int rcon;
  unsigned int i;
  rcon = 0x12345678;
  for (i = 0; i < 4; i++) {
    rkey[i] ^= rcon;
    rkey[i + 4] ^= rcon;
    rkey[i + 8] ^= rcon;
    rkey[i + 12] ^= rcon;
  }
}
