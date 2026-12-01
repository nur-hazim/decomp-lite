int FUN_00101120(char *param1) {
  size_t uVar2;
  size_t i;
  if (param1 == NULL) {
    return 0;
  }
  uVar2 = strlen(param1);
  if (uVar2 == 0) {
    return 1;
  }
  uVar2 /= 2;
  for (i = 0; i < uVar2; i++) {
    if (param1[i] != param1[uVar2 + i]) {
      return 0;
    }
  }
  return 1;
}
