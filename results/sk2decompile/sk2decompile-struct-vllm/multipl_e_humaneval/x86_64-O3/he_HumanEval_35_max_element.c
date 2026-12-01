word FUN_00101100(word *param1, unsigned long param2) {
  word result = 0;
  unsigned long i;
  if (param2 > 0) {
    result = param1[0];
    for (i = 1; i < param2; i += 2) {
      if (param1[i] > result) {
        result = param1[i];
      }
      if (param1[i + 1] > result) {
        result = param1[i + 1];
      }
    }
  }
  return result;
}
