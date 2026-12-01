
double FUN_001010f9(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar3 = 0.0;
  if (param_2 != 0) {
    lVar2 = 0;
    dVar5 = 0.0;
    do {
      dVar5 = dVar5 + *(double *)(param_1 + lVar2 * 8);
      lVar2 = lVar2 + 1;
    } while (param_2 != lVar2);
    lVar2 = 0;
    dVar3 = 0.0;
    do {
      lVar1 = lVar2 * 8;
      lVar2 = lVar2 + 1;
      dVar4 = *(double *)(param_1 + lVar1) - dVar5 / (double)param_2;
      dVar3 = dVar3 + (double)CONCAT44((uint)((ulong)dVar4 >> 0x20) & DAT_00102000._4_4_,
                                       SUB84(dVar4,0) & (uint)DAT_00102000);
    } while (param_2 != lVar2);
    dVar3 = dVar3 / (double)param_2;
  }
  return dVar3;
}

