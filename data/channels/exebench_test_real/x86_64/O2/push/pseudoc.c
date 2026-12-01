
void FUN_00101160(undefined1 param_1,long param_2,int *param_3)

{
  int iVar1;
  
  if (*param_3 < 100) {
    iVar1 = *param_3 + 1;
    *param_3 = iVar1;
    *(undefined1 *)(param_2 + iVar1) = param_1;
  }
  return;
}

