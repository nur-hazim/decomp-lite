unsigned long FUN_00101100(unsigned long param1) {
  unsigned long result = 1;
  unsigned long i = 3;
  if (param1 % 2 == 0) {
    result = 2;
    while (param1 % 2 == 0) {
      param1 /= 2;
    }
  }
  while (i * i - param1 < 1) {
    if (param1 % i == 0) {
      result = i;
      while (param1 % i == 0) {
        param1 /= i;
      }
    }
    i += 2;
  }
  if (param1 > 1) {
    result = param1;
  }
  return result;
}
