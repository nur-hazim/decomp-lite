void FUN_0010112c(unsigned char *param1, unsigned char *param2) {
  unsigned int *local0 = (unsigned int *)param1;
  unsigned int *local1 = (unsigned int *)param2;
  local1[0] = 0x12345678 ^ local0[1];
  local1[1] = 0x9abcdef0 ^ local0[0];
}
