unsigned long FUN_001010f9(unsigned long *param1, unsigned long param2) {
  unsigned long result = 0;
  unsigned long i;
  for (i = 0; i < param2; i++) {
    unsigned long local0 = param1[i];
    if (i == (i / 3 * 3)) {
      local0 *= local0;
    } else if (i % 4 == 0) {
      local0 *= local0;
      local0 *= local0;
    }
    result += local0;
  }
  return result;
}
