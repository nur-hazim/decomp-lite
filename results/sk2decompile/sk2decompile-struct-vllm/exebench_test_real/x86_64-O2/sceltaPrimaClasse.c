unsigned int FUN_00101160(unsigned int *param1, unsigned int param2) {
  unsigned int uVar2;
  uVar2 = 0;
  do {
    if (param1[0] == 0) {
      param1[0] = 1;
      return uVar2 + 1;
    }
    uVar2++;
    param1++;
  } while (uVar2 < param2);
  return 0;
}
