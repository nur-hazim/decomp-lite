t_result FUN_00101119(unsigned long *param1, unsigned long param2) {
  t_result result;
  unsigned long i;
  unsigned long j;
  unsigned long index;
  unsigned long min;
  int found;
  if (param2 == 0) {
    result.size = 0;
    result.data = NULL;
    return result;
  }
  i = 0;
  j = 0;
  found = 0;
  min = 0;
  for (i = 0; i < param2; i++) {
    if (param1[i] % 2 == 0) {
      if (!found || param1[i] < min) {
        found = 1;
        min = param1[i];
        index = i;
      }
    }
  }
  if (found) {
    result.size = 2;
    result.data = malloc(2 * sizeof(unsigned long));
    if (result.data == NULL) {
      result.size = 0;
      return result;
    }
    result.data[0] = min;
    result.data[1] = index;
  } else {
    result.size = 0;
    result.data = NULL;
  }
  return result;
}
