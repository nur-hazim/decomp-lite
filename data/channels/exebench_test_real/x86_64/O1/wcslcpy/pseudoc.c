
void FUN_001010f9(long param_1,long param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if (param_3 < 2) {
    lVar2 = 0;
  }
  else {
    lVar2 = 0;
    do {
      lVar3 = lVar2 + 1;
      iVar1 = *(int *)(param_2 + lVar2 * 4);
      if (iVar1 == 0) break;
      *(int *)(param_1 + lVar2 * 4) = iVar1;
      lVar2 = lVar3;
    } while (param_3 - 1 != lVar3);
  }
  *(undefined4 *)(param_1 + lVar2 * 4) = 0;
  iVar1 = *(int *)(param_2 + lVar2 * 4);
  while (iVar1 != 0) {
    lVar2 = lVar2 + 1;
    iVar1 = *(int *)(param_2 + lVar2 * 4);
  }
  return;
}

