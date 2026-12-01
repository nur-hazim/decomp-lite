void FUN_00101100(unsigned char *param1, unsigned long param2) {
  unsigned char *pcVar1, *pcVar2;
  unsigned long i;
  pcVar1 = param1;
  pcVar2 = pcVar1 + param2 * 8;
  for (i = 0; i < param2; i++) {
    pcVar1 += 8;
  }
  pcVar1 = param1;
  while (pcVar1 != pcVar2) {
    pcVar1 += 8;
  }
}
