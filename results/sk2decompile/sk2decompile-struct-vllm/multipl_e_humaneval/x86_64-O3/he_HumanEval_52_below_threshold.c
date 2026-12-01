static _BOOL FUN_00101100(long* pArray, unsigned long dwSize, long lValue) {
  unsigned long i;
  for (i = 0; i < dwSize; i++) {
    if (pArray[i] >= lValue) {
      return 0;
    }
  }
  return 1;
}
