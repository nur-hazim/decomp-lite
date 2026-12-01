unsigned long FUN_00101160(long *param1, unsigned long param2) {
  unsigned long local0 = 1;
  unsigned long local1 = 8;
  unsigned long local2 = param2 - 1;
  unsigned long local3;
  if (local2 == 0) {
    return 1;
  }
  while (1) {
    local3 = 0;
    while (1) {
      if (param1[local1] == param1[local3]) {
        if (local3 == local0) {
          break;
        }
        param1[local1] = param1[local2];
        local2--;
        if (local2 < local0) {
          return local0;
        }
        break;
      }
      local3++;
      if (local3 == local0) {
        break;
      }
    }
    local0++;
    if (local2 < local0) {
      return local0;
    }
    local1 = local0 * 8;
  }
}
