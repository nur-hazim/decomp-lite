unsigned long FUN_00101100(unsigned long param1) {
  unsigned long local0 = 0;
  unsigned long local1 = 0;
  unsigned long local2;
  unsigned long local3;
  for (local0 = 0; local0 < param1; local0++) {
    if (local0 % 17 == 0 || local0 % 19 == 0) {
      continue;
    }
    local2 = local0;
    while (local2 > 0) {
      local3 = local2 % 10;
      if (local3 == 7) {
        local1++;
      }
      local2 /= 10;
    }
  }
  return local1;
}
