unsigned long FUN_001010f9(unsigned long *param_1, unsigned long param_2) {
  unsigned long local_10 = 0;
  unsigned long i;
  unsigned long local_c;
  for (i = 0; i < param_2; i++) {
    local_c = param_1[i];
    if (i % 3 == 0) {
      local_c = local_c * local_c;
    } else if (i % 4 == 0) {
      local_c = local_c * local_c * local_c;
    }
    local_10 = local_10 + local_c;
  }
  return local_10;
}
