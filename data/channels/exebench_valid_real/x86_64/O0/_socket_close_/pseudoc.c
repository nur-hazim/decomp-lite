
int FUN_00101119(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = -1;
  iVar1 = close(iVar1);
  return iVar1;
}

