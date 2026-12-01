int FUN_00101120(char *param1) {
  unsigned long uVar2;
  unsigned long i;
  if (param1 == NULL) {
    return 0;
  }
  uVar2 = strlen(param1);
  if (uVar2 < 2) {
    return 0;
  }
  if (uVar2 == 2) {
    return 1;
  }
  if (uVar2 % 2 == 0) {
    return 0;
  }
  for (i = 3; i * i <= uVar2; i += 2) {
    if (uVar2 % i == 0) {
      return 0;
    }
  }
  return 1;
}
