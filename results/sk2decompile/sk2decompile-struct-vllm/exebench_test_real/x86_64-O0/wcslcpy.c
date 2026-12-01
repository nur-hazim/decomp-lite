unsigned long FUN_001010f9(int* param1, int* param2, unsigned long param3) {
  unsigned long i = 0;
  while (i + 1 < param3) {
    if (param2[i] == 0) {
      break;
    }
    param1[i] = param2[i];
    i++;
  }
  param1[i] = 0;
  while (param2[i] != 0) {
    i++;
  }
  return i;
}
