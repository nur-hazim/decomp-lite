long long FUN_001010f9(long long param1, long long param2) {
  long long eax;
  long long edx;
  eax = param1 % 10;
  if (eax < 0) {
    eax = -eax;
  }
  edx = param2 % 10;
  if (edx < 0) {
    edx = -edx;
  }
  return eax * edx;
}
