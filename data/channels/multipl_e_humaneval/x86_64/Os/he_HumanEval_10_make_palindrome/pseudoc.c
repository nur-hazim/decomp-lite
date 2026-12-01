
long FUN_00101159(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar4 = strlen(param_1);
  iVar3 = (int)sVar4;
  for (lVar8 = 0; iVar7 = (int)lVar8, iVar7 < iVar3; lVar8 = lVar8 + 1) {
    lVar6 = (long)(iVar3 + -1);
    lVar9 = lVar8;
    do {
      if ((int)lVar6 <= (int)lVar9) goto LAB_001011a7;
      pcVar1 = param_1 + lVar9;
      pcVar2 = param_1 + lVar6;
      lVar9 = lVar9 + 1;
      lVar6 = lVar6 + -1;
    } while (*pcVar1 == *pcVar2);
  }
LAB_001011a7:
  sVar4 = (size_t)(iVar3 + iVar7 + 1);
  pvVar5 = malloc(sVar4);
  if (pvVar5 == (void *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = __strcpy_chk(pvVar5,param_1,sVar4);
    for (lVar9 = 0; (int)lVar9 < iVar7; lVar9 = lVar9 + 1) {
      *(char *)(iVar3 + lVar8 + lVar9) = param_1[((long)iVar7 + -1) - lVar9];
    }
    *(undefined1 *)(lVar8 + (iVar3 + iVar7)) = 0;
  }
  return lVar8;
}

