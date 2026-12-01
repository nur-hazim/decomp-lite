void FUN_001010f9(unsigned char *param1, unsigned long param2) {
  unsigned long i;
  unsigned char *ptr;
  ptr = param1;
  for (i = 0; i < param2; i++) {
    ptr++;
  }
  ptr = param1;
  for (i = 0; i < param2; i++) {
    ptr++;
  }
}
