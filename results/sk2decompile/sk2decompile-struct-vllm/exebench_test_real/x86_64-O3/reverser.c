char* FUN_00101160(char* param1) {
  unsigned int uVar1 = 0;
  unsigned int uVar2 = 0;
  unsigned int uVar3 = 0;
  char cVar4;
  while (param1[uVar1] != '\0') {
    uVar1++;
  }
  uVar2 = uVar1 - 1;
  uVar1 = 0;
  uVar3 = uVar2 / 2;
  while (uVar1 < uVar3) {
    cVar4 = param1[uVar1];
    param1[uVar1] = param1[uVar2];
    param1[uVar2] = cVar4;
    uVar1++;
    uVar2--;
  }
  return param1;
}
