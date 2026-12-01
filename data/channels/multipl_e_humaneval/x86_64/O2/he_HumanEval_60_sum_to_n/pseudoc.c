
long FUN_00101100(long param_1)

{
  long lVar1;
  
  lVar1 = 0;
  if (0 < param_1) {
    lVar1 = (param_1 + 1) * param_1 >> 1;
  }
  return lVar1;
}

