
undefined4 FUN_0010112e(long param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  
  if (param_2 < 2) {
    if (param_3 != 0) goto LAB_0010119b;
    cVar5 = '\0';
LAB_00101181:
    *(undefined4 *)(param_1 + -4 + (long)param_2 * 4) = 0;
  }
  else {
    cVar5 = '\0';
    iVar6 = 1;
    do {
      iVar3 = iVar6 * 2;
      if (param_3 % iVar3 == 0) {
        piVar1 = (int *)(param_1 + -4 + (long)(param_3 + iVar3) * 4);
        *piVar1 = *piVar1 + *(int *)(param_1 + -4 + (long)(iVar6 + param_3) * 4);
      }
      cVar5 = cVar5 + '\x01';
      iVar6 = iVar3;
    } while (iVar3 < param_2);
    if (param_3 == 0) goto LAB_00101181;
  }
  for (iVar6 = 1 << (cVar5 - 1U & 0x1f); 0 < iVar6; iVar6 = iVar6 >> 1) {
    if (param_3 % (iVar6 * 2) == 0) {
      piVar1 = (int *)(param_1 + -4 + (long)(param_3 + iVar6) * 4);
      iVar3 = *piVar1;
      piVar2 = (int *)(param_1 + -4 + (long)(iVar6 * 2 + param_3) * 4);
      iVar4 = *piVar2;
      *piVar1 = iVar4;
      *piVar2 = iVar4 + iVar3;
    }
  }
LAB_0010119b:
  return *(undefined4 *)(param_1 + (long)param_3 * 4);
}

