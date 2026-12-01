unsigned long FUN_00101100(unsigned char **param1, unsigned long param2,
                           unsigned long param3) {
  unsigned long local0 = 0;
  unsigned long i;
  for (i = 0; i < param2; i++) {
    unsigned long local1 = 0;
    unsigned long j;
    unsigned char *ptr = param1[i];
    unsigned long local2 = param1[i + 1][0];
    for (j = 0; j < local2; j++) {
      if (ptr[j] == 1) {
        local1++;
      }
      if (j + 1 < local2 && ptr[j + 1] == 1) {
        local1++;
      }
    }
    if (local1 > 0) {
      local0 += (local1 - 1 + param3) / param3;
    }
  }
  return local0;
}
