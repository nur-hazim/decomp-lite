tStringArray FUN_00101119(char **param1, unsigned long param2, char **param3,
                          unsigned long param4) {
  tStringArray tmp;
  unsigned long l1 = 0;
  unsigned long l2 = 0;
  unsigned long i;
  for (i = 0; i != param2; i++) {
    if (param1[i] != NULL) {
      l1 += strlen(param1[i]);
    }
  }
  for (i = 0; i != param4; i++) {
    if (param3[i] != NULL) {
      l2 += strlen(param3[i]);
    }
  }
  if (l1 <= l2) {
    tmp.length = param2;
    tmp.data = param1;
  } else {
    tmp.length = param4;
    tmp.data = param3;
  }
  return tmp;
}
