
undefined8 FUN_001010f9(double param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  double dVar3;
  
  lVar1 = 0;
  do {
    if (lVar1 == param_3) {
      return 0;
    }
    lVar1 = lVar1 + 1;
    for (lVar2 = lVar1; lVar2 != param_3; lVar2 = lVar2 + 1) {
      dVar3 = *(double *)(param_2 + -8 + lVar1 * 8) - *(double *)(param_2 + lVar2 * 8);
      if ((double)CONCAT44((uint)((ulong)dVar3 >> 0x20) & DAT_00102000._4_4_,
                           SUB84(dVar3,0) & (uint)DAT_00102000) < param_1) {
        return CONCAT71((int7)((ulong)lVar1 >> 8),1);
      }
    }
  } while( true );
}

