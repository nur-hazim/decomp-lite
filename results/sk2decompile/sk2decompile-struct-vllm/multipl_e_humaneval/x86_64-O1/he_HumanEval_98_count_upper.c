unsigned long FUN_00101119(char* param1) {
  unsigned long uVar1 = 0;
  unsigned long i;
  unsigned long l;
  if (param1 != 0) {
    l = strlen(param1);
    for (i = 0; i < l; i += 2) {
      unsigned char c = param1[i];
      if (c == 0xBF || c == 0xC0 || c == 0xC1 || c == 0xC2 || c == 0xC3 ||
          c == 0xC4 || c == 0xC5 || c == 0xC6 || c == 0xC7 || c == 0xC8 ||
          c == 0xC9 || c == 0xCA || c == 0xCB || c == 0xCC || c == 0xCD ||
          c == 0xCE || c == 0xCF) {
        uVar1++;
        if (c == 0xC9 || c == 0xCA || c == 0xCB || c == 0xCC || c == 0xCD ||
            c == 0xCE || c == 0xCF) {
          uVar1++;
        }
      }
    }
  }
  return uVar1;
}
