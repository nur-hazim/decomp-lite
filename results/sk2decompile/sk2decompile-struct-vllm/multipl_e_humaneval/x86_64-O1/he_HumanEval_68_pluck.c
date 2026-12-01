t_result FUN_00101119(unsigned long *param1, unsigned long param2) {
  unsigned long min = 0;
  unsigned long min_index = 0;
  unsigned long max = 0;
  unsigned long max_index = 0;
  unsigned long *result;
  t_result res;
  for (unsigned long i = 0; i < param2; i++) {
    if (param1[i] % 2 == 0) {
      if (max_index == 0 || param1[i] < min) {
        min = param1[i];
        min_index = i;
        max_index = 1;
      }
    }
  }
  if (max_index == 0) {
    res.size = 0;
    res.data = NULL;
  } else {
    result = malloc(2 * sizeof(unsigned long));
    if (result == NULL) {
      res.size = 0;
      res.data = NULL;
    } else {
      result[0] = min;
      result[1] = min_index;
      res.size = 2;
      res.data = result;
    }
  }
  return res;
}
