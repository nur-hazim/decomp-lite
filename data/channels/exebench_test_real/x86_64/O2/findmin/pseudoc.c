
void FUN_00101100(int *param_1,undefined1 (*param_2) [16])

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = *param_1;
  lVar2 = 4;
  do {
    iVar1 = *(int *)((long)param_1 + lVar2);
    if (iVar1 < iVar3) {
      *param_2 = (undefined1  [16])0x0;
      *(undefined4 *)(*param_2 + lVar2) = 1;
      iVar3 = iVar1;
    }
    else if (iVar1 == iVar3) {
      *(undefined4 *)(*param_2 + lVar2) = 1;
    }
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x10);
  return;
}

