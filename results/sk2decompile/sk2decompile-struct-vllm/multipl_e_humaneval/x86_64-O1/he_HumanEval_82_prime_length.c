int FUN_00101119(char *param1) {
  unsigned long uVar2;
  unsigned long uVar3;
  unsigned long uVar4;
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
  if (uVar2 < 9) {
    return 1;
  }
  uVar4 = 3;
  while (uVar4 * uVar4 <= uVar2) {
    if (uVar2 % uVar4 == 0) {
      return 0;
    }
    uVar4 += 2;
  }
  return 1;
}
