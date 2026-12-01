unsigned long FUN_00101100(unsigned long *param1, unsigned long param2) {
  unsigned long local0 = 0;
  unsigned long i;
  for (i = 0; i < param2; i++) {
    unsigned long eax = param1[i];
    if (i % 5 == 0) {
      eax *= eax;
    } else if (i % 4 == 0) {
      eax *= eax;
      eax *= eax;
    }
    local0 += eax;
  }
  return local0;
}
