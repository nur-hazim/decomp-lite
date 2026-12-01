
int FUN_0010112c(int *param_1,uint param_2)

{
  ulong uVar1;
  
  uVar1 = 0;
  do {
    if (*param_1 == 0) {
      *param_1 = 1;
      return (int)uVar1 + 1;
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 1;
  } while (uVar1 < param_2);
  return 0;
}

