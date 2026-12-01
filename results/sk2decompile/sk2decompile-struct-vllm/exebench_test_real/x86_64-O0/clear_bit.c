unsigned int FUN_001010f9(unsigned int *a, unsigned char b) {
  unsigned int c;
  c = 1 << (b & 0x1f);
  *a &= ~c;
  return *a;
}
