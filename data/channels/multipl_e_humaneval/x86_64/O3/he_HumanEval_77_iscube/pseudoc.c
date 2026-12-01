
undefined8 FUN_00101140(long param_1)

{
  long lVar1;
  double dVar2;
  
  dVar2 = cbrt((double)param_1);
  dVar2 = round(dVar2);
  lVar1 = (long)dVar2;
  lVar1 = lVar1 * lVar1 * lVar1;
  return CONCAT71((int7)((ulong)lVar1 >> 8),lVar1 - param_1 == 0);
}

