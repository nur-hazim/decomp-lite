
undefined1  [16] FUN_00101119(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  double dVar3;
  undefined1 auVar4 [16];
  
  lVar2 = 0;
  for (lVar1 = 0; param_2 != lVar1; lVar1 = lVar1 + 1) {
    dVar3 = ceil(*(double *)(param_1 + lVar1 * 8));
    lVar2 = lVar2 + (long)dVar3 * (long)dVar3;
  }
  auVar4._8_8_ = param_4;
  auVar4._0_8_ = lVar2;
  return auVar4;
}

