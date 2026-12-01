int FUN_00101119(char *param1) {
  unsigned int i, len;
  if (param1 == NULL) {
    return 0;
  }
  len = strlen(param1);
  for (i = 0; i < len / 2; i++) {
    if (param1[i] != param1[len - i - 1]) {
      return 0;
    }
  }
  return 1;
}
