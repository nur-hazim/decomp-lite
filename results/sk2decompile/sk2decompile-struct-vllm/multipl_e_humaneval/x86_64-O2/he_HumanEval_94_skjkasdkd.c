int FUN_00101100(unsigned long* param1, unsigned long param2) {
  int iVar1 = 0;
  unsigned long local10 = 0xffffffff;
  unsigned long local_n;
  unsigned long local_i;
  for (local_i = 0; local_i < param2; local_i++) {
    local_n = param1[local_i];
    if (local_n < 2) {
      continue;
    }
    if (local_n == 2 || local_n == 3) {
      if (local10 == 0xffffffff || local_n > local10) {
        local10 = local_n;
      }
      continue;
    }
    if (local_n % 2 == 0) {
      continue;
    }
    if (local_n % 3 == 0) {
      continue;
    }
    if (local_n < 25) {
      if (local10 == 0xffffffff || local_n > local10) {
        local10 = local_n;
      }
      continue;
    }
    unsigned long local_j = 5;
    while (1) {
      unsigned long local_j2 = local_j + local_j + 6;
      if (local_j2 * local_j2 - local_n != 0 && local_j2 * local_j2 >= local_n) {
        if (local10 == 0xffffffff || local_n > local10) {
          local10 = local_n;
        }
        break;
      }
      if (local_n % local_j == 0) {
        break;
      }
      local_j += 2;
      if (local_n % local_j == 0) {
        break;
      }
      local_j += 4;
    }
  }
  while (local10 > 0) {
    iVar1 += local10 % 10;
    local10 /= 10;
  }
  return iVar1;
}
