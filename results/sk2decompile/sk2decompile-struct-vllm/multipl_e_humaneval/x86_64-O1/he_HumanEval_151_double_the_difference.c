unsigned long FUN_001010f9(double* param1, unsigned long param2) {
  unsigned long result = 0;
  unsigned long i;
  for (i = 0; i < param2; i++) {
    double d = param1[i];
    if (d >= 0 && (unsigned long)d == d && (unsigned long)d % 2 == 1) {
      result += (unsigned long)d * (unsigned long)d;
    }
  }
  return result;
}
