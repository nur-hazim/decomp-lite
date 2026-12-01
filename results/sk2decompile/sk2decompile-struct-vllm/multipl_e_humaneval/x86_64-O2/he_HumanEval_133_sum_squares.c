unsigned long FUN_00101120(double* param1, unsigned long param2) {
  unsigned long local0 = 0;
  unsigned long i;
  for (i = 0; i < param2; i++) {
    unsigned long local1 = (unsigned long)ceil(param1[i]);
    local0 += local1 * local1;
  }
  return local0;
}
