
void FUN_0010112c(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  for (lVar2 = 0; (int)lVar2 < param_2 + -1; lVar2 = lVar2 + 1) {
    iVar4 = *(int *)(param_1 + lVar2 * 4);
    for (lVar3 = lVar2; (int)lVar3 < param_2; lVar3 = lVar3 + 1) {
      iVar1 = *(int *)(param_1 + lVar3 * 4);
      if (iVar1 < iVar4) {
        *(undefined4 *)(param_1 + lVar3 * 4) = *(undefined4 *)(param_1 + lVar2 * 4);
        *(int *)(param_1 + lVar2 * 4) = iVar1;
        iVar4 = iVar1;
      }
    }
  }
  return;
}

