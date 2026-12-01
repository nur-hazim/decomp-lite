unsigned int FUN_00101139(unsigned long param1) {
  long lVar1;
  unsigned int local0;
  lVar1 = (long)round(cbrt((double)param1));
  lVar1 = lVar1 * lVar1 * lVar1;
  local0 = (unsigned int)lVar1;
  local0 = (local0 >> 8) | ((lVar1 - param1) == 0);
  return local0;
}
