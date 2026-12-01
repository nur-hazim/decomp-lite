
void FUN_001010f9(char *param_1)

{
  char cVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  if (*param_1 != '\0') {
    lVar2 = 0;
    do {
      lVar4 = lVar2;
      lVar2 = lVar4 + 1;
    } while (param_1[lVar2] != '\0');
    iVar3 = (int)lVar4;
    if (0 < iVar3) {
      lVar4 = (long)iVar3;
      lVar2 = 0;
      do {
        cVar1 = param_1[lVar4];
        param_1[lVar4] = param_1[lVar2];
        param_1[lVar2] = cVar1;
        lVar2 = lVar2 + 1;
        lVar4 = lVar4 + -1;
      } while ((int)lVar2 < (int)lVar4);
    }
  }
  return;
}

