
void FUN_0010116e(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 < *param_1) {
    iVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = iVar1;
  }
  return;
}

