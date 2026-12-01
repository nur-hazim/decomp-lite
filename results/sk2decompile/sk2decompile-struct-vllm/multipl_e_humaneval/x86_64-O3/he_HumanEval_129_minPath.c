unsigned char **FUN_00101120(unsigned char **param1, int param2, long param3) {
  int i, j, k, l;
  unsigned char min;
  unsigned char **ptr;
  unsigned char tmp;
  i = -1;
  j = -1;
  for (k = 0; k < param2; k++) {
    for (l = 0; l < param2; l++) {
      if (param1[k][l] == 1) {
        if (k - 1 >= 0 && k - 1 < param2) {
          i = k - 1;
          j = l;
        }
        if (k + 1 < param2) {
          i = k + 1;
          j = l;
        }
        goto end;
      }
    }
  }
end:;
  min = -1;
  if (i - 1 >= 0 && i - 1 < param2) {
    k = i - 1;
    l = j;
    if (l >= 0 && l < param2) {
      min = param1[k][l];
    }
  }
  if (i + 1 < param2) {
    k = i + 1;
    l = j;
    if (l >= 0 && l < param2) {
      if (min == -1 || param1[k][l] < min) {
        min = param1[k][l];
      }
    }
  }
  if (j - 1 >= 0 && j - 1 < param2) {
    k = i;
    l = j - 1;
    if (min == -1 || param1[k][l] < min) {
      min = param1[k][l];
    }
  }
  if (j + 1 < param2) {
    k = i;
    l = j + 1;
    if (min == -1 || param1[k][l] < min) {
      min = param1[k][l];
    }
  }
  ptr = (unsigned char **)malloc(param3 * sizeof(unsigned char *));
  tmp = 1;
  for (k = 0; k < param3; k++) {
    ptr[k] = (unsigned char *)malloc(8 * sizeof(unsigned char));
    for (l = 0; l < 8; l++) {
      ptr[k][l] = tmp;
      tmp = tmp << 1;
      if (tmp == 0) {
        tmp = 1;
      }
    }
  }
  return ptr;
}
