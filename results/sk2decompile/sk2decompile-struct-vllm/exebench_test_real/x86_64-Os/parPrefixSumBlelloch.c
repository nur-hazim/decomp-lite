int FUN_0010112c(int *piArray, int iArraySize, int iIndex) {
  int iBit = 0;
  int iBitMask = 1;
  int iBitMask2;
  int iTemp;
  while (iBitMask < iArraySize) {
    iBitMask2 = iBitMask + iBitMask;
    if (iIndex % iBitMask2 == 0) {
      piArray[iIndex + iBitMask2 - 1] += piArray[iIndex + iBitMask - 1];
    }
    iBit++;
    iBitMask = iBitMask2;
  }
  if (iIndex == 0) {
    piArray[iArraySize - 1] = 0;
  }
  iBitMask = 1 << (iBit - 1);
  while (iBitMask >= 1) {
    iBitMask2 = iBitMask + iBitMask;
    if (iIndex % iBitMask2 == 0) {
      iTemp = piArray[iIndex + iBitMask - 1];
      piArray[iIndex + iBitMask - 1] = piArray[iIndex + iBitMask2 - 1];
      piArray[iIndex + iBitMask2 - 1] += iTemp;
    }
    iBitMask >>= 1;
  }
  return piArray[iIndex];
}
