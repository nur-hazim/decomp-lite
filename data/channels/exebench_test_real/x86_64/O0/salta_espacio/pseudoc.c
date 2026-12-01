
undefined8 FUN_001010f9(long param_1,int param_2,int *param_3,int *param_4)

{
  undefined8 uVar1;
  
  *param_4 = *param_3;
  while ((*param_3 < param_2 &&
         ((*(char *)(param_1 + *param_3) == ' ' || (*(char *)(param_1 + *param_3) == '\n'))))) {
    *param_3 = *param_3 + 1;
  }
  if (param_2 == *param_3) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

