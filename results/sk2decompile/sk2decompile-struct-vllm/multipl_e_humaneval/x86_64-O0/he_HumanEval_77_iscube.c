unsigned int FUN_00101139(unsigned long param1) {
  double d;
  long l;
  unsigned int result;
  d = cbrt((double)param1);
  d = round(d);
  l = (long)d;
  l = l * l * l;
  result = (unsigned int)(l >> 8);
  if (l == param1) {
    result |= 1;
  }
  return result;
}
