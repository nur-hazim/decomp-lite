unsigned long long FUN_001010f9(unsigned long long param1) {
  unsigned long long v1 = (param1 + 1) / 3;
  unsigned long long v2 = param1 - v1;
  unsigned long long result = 0;
  if (v1 >= 3) {
    result += v1 * (v1 - 1) * (v1 - 2) / 6;
  }
  if (v2 >= 3) {
    result += v2 * (v2 - 1) * (v2 - 2) / 6;
  }
  return result;
}
