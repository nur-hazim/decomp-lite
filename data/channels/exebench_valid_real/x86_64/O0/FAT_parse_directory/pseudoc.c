
long FUN_001010f9(long param_1,ulong param_2,ulong *param_3,ulong *param_4)

{
  long lVar1;
  
  while ((*param_3 < param_2 && (*(char *)(param_1 + *param_3) != '\\'))) {
    *param_3 = *param_3 + 1;
  }
  if (param_2 == *param_3) {
    lVar1 = 0;
  }
  else {
    *param_3 = *param_3 + 1;
    *param_4 = *param_3 + 1;
    while ((*param_4 < param_2 && (*(char *)(param_1 + *param_4) != '\\'))) {
      *param_4 = *param_4 + 1;
    }
    lVar1 = *param_4 - *param_3;
  }
  return lVar1;
}

