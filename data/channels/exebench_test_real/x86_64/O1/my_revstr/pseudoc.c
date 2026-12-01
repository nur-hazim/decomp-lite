
void FUN_001010f9(char *param_1)

{
  char cVar1;
  ulong uVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  
  if (*param_1 != '\0') {
    uVar2 = 1;
    do {
      uVar5 = uVar2;
      uVar2 = uVar5 + 1;
    } while (param_1[uVar5] != '\0');
    iVar3 = (int)uVar5;
    if (1 < iVar3) {
      pcVar4 = param_1 + (long)iVar3 + -1;
      lVar6 = 0;
      do {
        cVar1 = param_1[lVar6];
        param_1[lVar6] = *pcVar4;
        *pcVar4 = cVar1;
        lVar6 = lVar6 + 1;
        pcVar4 = pcVar4 + -1;
      } while ((int)lVar6 < (int)(((uint)(uVar5 >> 0x1f) & 1) + iVar3) >> 1);
    }
  }
  return;
}

