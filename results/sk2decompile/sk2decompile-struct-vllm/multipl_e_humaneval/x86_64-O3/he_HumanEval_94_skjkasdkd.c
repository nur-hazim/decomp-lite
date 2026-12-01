int FUN_00101100(unsigned long* param1, unsigned long param2) {
  int iVar1 = 0;
  unsigned long local1 = 0xffffffff;
  unsigned long i;
  unsigned long local2;
  unsigned long local3;
  for (i = 0; i < param2; i++) {
    local2 = param1[i];
    if (local2 < 2) {
      continue;
    }
    if (local2 == 2 || local2 == 3) {
      if (local1 == 0xffffffff || local2 > local1) {
        local1 = local2;
      }
      continue;
    }
    if (local2 % 2 == 0) {
      continue;
    }
    if (local2 % 3 == 0) {
      continue;
    }
    if (local2 < 25) {
      if (local1 == 0xffffffff || local2 > local1) {
        local1 = local2;
      }
      continue;
    }
    if (local2 % 5 == 0) {
      continue;
    }
    if (local2 % 7 == 0) {
      continue;
    }
    local3 = 5;
    while (1) {
      unsigned long local4 = local3 + 6;
      if (local4 * local4 - local2 == 0 || local4 * local4 < local2) {
        break;
      }
      if (local2 % local4 == 0) {
        continue;
      }
      local3 = local4;
      local4 += 2;
      if (local4 * local4 - local2 == 0 || local4 * local4 < local2) {
        break;
      }
      if (local2 % local4 == 0) {
        continue;
      }
      local3 = local4;
    }
    if (local1 == 0xffffffff || local2 > local1) {
      local1 = local2;
    }
  }
  i = local1;
  while (i > 0) {
    iVar1 += i % 10;
    i /= 10;
  }
  return iVar1;
}
