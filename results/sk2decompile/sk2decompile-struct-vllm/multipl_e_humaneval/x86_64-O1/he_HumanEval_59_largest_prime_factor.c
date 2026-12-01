unsigned long FUN_001010f9(unsigned long param1) {
  unsigned long result = 1;
  unsigned long local0 = 2;
  if (param1 % 2 == 0) {
    result = 2;
    param1 /= 2;
    while (param1 % 2 == 0) {
      result = 2;
      param1 /= 2;
    }
  }
  unsigned long local1 = 3;
  while (local1 * local1 - param1 < 1) {
    while (param1 % local1 == 0) {
      result = local1;
      param1 /= local1;
    }
    local1 += 2;
  }
  if (param1 > 1) {
    result = param1;
  }
  return result;
}
