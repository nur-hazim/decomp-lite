unsigned long FUN_00101100(long *param_1, unsigned long param_2) {
  unsigned long uVar1 = 1;
  int bVar;
  unsigned long local_10;
  int local_c;
  if (param_2 > 0) {
    local_10 = 0;
    local_c = 0;
    do {
      unsigned long local_18;
      unsigned long local_14;
      local_18 = 0;
      local_14 = param_2;
      unsigned long local_1c;
      unsigned long local_18;
      local_1c = 0;
      local_18 = local_10 + 1;
      if (param_1[local_18 % local_14] < param_1[local_10]) {
        local_c++;
      }
      local_10++;
    } while (local_10 != param_2);
    bVar = (local_c < 2);
    uVar1 = bVar;
  }
  return uVar1;
}
