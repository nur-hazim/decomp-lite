unsigned long FUN_001010f9(long* param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long eax_1 = 0;
  unsigned long ecx;
  unsigned long edx;
  unsigned long ebx;
  unsigned long edx_1;
  for (ecx = 0; ecx != param2; ++ecx) {
    edx = param1[ecx];
    if (edx >= 1) {
      ++eax_1;
    } else if (edx != 0) {
      edx = -edx;
      ebx = 0;
      edx_1 = edx;
      while (edx_1 >= 10) {
        ebx += edx_1 % 10;
        edx_1 /= 10;
      }
      edx_1 = edx;
      while (edx_1 >= 10) {
        edx_1 /= 10;
      }
      if (ebx > edx_1 * 2) {
        ++eax_1;
      }
    }
  }
  return eax_1;
}
