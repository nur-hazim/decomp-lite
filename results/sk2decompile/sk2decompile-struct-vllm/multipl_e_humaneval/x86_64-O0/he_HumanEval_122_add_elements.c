unsigned long FUN_001010f9(long* param1, unsigned long param2,
                           unsigned long param3) {
  unsigned long result = 0;
  unsigned long i;
  for (i = 0; i < param3; i++) {
    if (i >= param2) {
      break;
    }
    long local0 = param1[i];
    if (local0 >= -100 && local0 < 100) {
      result += local0;
    }
  }
  return result;
}
