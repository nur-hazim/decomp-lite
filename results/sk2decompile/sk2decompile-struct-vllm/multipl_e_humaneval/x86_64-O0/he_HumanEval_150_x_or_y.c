unsigned long long FUN_001010f9(unsigned long long param1,
                                 unsigned long long param2,
                                 unsigned long long param3) {
  unsigned long long i;
  if (param1 < 2) {
    return param3;
  }
  for (i = 2; i * i <= param1; i++) {
    if (param1 % i == 0) {
      return param2;
    }
  }
  return param3;
}
