int FUN_00101119(char *param1) {
  size_t uVar2;
  size_t i;
  if (param1 == NULL) {
    return 0;
  }
  uVar2 = strlen(param1);
  for (i = 0; i < uVar2 / 2; i++) {
    if (param1[i] != param1[uVar2 - i - 1]) {
      return 0;
    }
  }
  return 1;
}
