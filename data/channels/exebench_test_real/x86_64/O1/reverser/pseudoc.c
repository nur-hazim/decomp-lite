
void FUN_0010112e(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  if (*param_1 != '\0') {
    uVar3 = 0;
    do {
      uVar2 = uVar3;
      uVar3 = uVar2 + 1;
    } while (param_1[uVar3] != '\0');
    if (1 < uVar3) {
      lVar4 = 0;
      do {
        cVar1 = param_1[lVar4];
        param_1[lVar4] = param_1[uVar2 - (int)lVar4];
        param_1[uVar2 - (int)lVar4] = cVar1;
        lVar4 = lVar4 + 1;
      } while ((uint)lVar4 < uVar3 >> 1);
    }
  }
  return;
}

