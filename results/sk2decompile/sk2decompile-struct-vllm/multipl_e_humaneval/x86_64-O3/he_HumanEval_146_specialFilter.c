unsigned long FUN_00101100(int *param1, unsigned long param2) {
  unsigned long uVar1 = 0;
  int i;
  int local1;
  for (i = 0; i < param2; i++) {
    local1 = param1[i];
    if (local1 >= 11 && local1 % 2) {
      while (local1 >= 100) {
        local1 /= 10;
      }
      if (local1 % 2) {
        uVar1++;
      }
    }
  }
  return uVar1;
}
