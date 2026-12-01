long long FUN_001010f9(long long param1, long long param2) {
  long long eax;
  if (param1 < 0) {
    param1 = -param1;
  }
  eax = param2;
  if (param2 < 0) {
    eax = -param2;
  }
  while (eax != 0) {
    long long edx = param1 % eax;
    param1 = eax;
    eax = edx;
  }
  return param1;
}
