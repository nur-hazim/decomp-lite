unsigned long FUN_00101119(double* param1, unsigned long param2) {
  unsigned long local0 = 0;
  unsigned long i;
  unsigned long tmp;
  for (i = 0; i < param2; i++) {
    tmp = (unsigned long)ceil(param1[i]);
    local0 += tmp * tmp;
  }
  return local0;
}
