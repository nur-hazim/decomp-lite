unsigned int FUN_00101140(unsigned long param1) {
  long lVar1;
  lVar1 = (long)round(cbrt((double)param1));
  lVar1 = lVar1 * lVar1 * lVar1;
  return (unsigned int)((lVar1 >> 8) | ((lVar1 - param1) == 0));
}
