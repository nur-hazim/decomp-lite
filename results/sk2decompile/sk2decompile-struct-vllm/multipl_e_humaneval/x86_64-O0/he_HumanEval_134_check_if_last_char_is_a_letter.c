int FUN_00101119(char *param1) {
  size_t uVar2;
  char cVar3;
  if (param1 == NULL) {
    return 0;
  }
  uVar2 = strlen(param1);
  if (uVar2 == 0) {
    return 0;
  }
  cVar3 = param1[uVar2 - 1];
  if (!((cVar3 >= 'a' && cVar3 <= 'z') || (cVar3 >= 'A' && cVar3 <= 'Z'))) {
    return 0;
  }
  if (uVar2 > 1 && param1[uVar2 - 2] != ' ') {
    return 0;
  }
  return 1;
}
