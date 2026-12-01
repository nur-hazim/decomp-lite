unsigned char **FUN_001010f9(unsigned char **a1, unsigned char **a2) {
  a2[0] = a1[0];
  a2[1] = a1[1];
  a2[1] ^= 0x100;
  return a2;
}
