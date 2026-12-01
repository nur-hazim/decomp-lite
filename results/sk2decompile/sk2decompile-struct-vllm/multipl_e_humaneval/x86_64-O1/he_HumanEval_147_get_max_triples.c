long FUN_001010f9(long param1) {
  long v1 = (param1 + 1) / 3;
  long v2 = param1 - v1;
  long result = 0;
  if (v1 >= 8) {
    result += (v1 - 1) * v1 * (v1 - 2) / 6;
  }
  if (v2 >= 3) {
    result += (v2 - 1) * v2 * (v2 - 2) / 6;
  }
  return result;
}
