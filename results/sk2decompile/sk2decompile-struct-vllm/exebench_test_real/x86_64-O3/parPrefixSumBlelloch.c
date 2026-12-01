int FUN_00101160(int *piArray, int iArraySize, int iIndex) {
  int i, j, k;
  unsigned char uc;
  int iTemp;
  if (iArraySize >= 2) {
    i = 1;
    uc = 0;
    do {
      j = i << 1;
      k = i + iIndex;
      if ((iIndex % j) == 0) {
        iTemp = j + iIndex;
        piArray[iTemp - 1] += piArray[k - 1];
      }
      i = j;
      uc++;
    } while (j < iArraySize);
    if (iIndex == 0) {
      piArray[iArraySize - 1] = 0;
    }
    i = 1 << (uc & 0x1f);
    while (i >= 1) {
      j = i << 1;
      k = i + iIndex;
      if ((iIndex % j) == 0) {
        iTemp = j + iIndex;
        iTemp = piArray[iTemp - 1];
        piArray[iTemp - 1] = piArray[k - 1];
        piArray[k - 1] += iTemp;
      }
      i = i >> 1;
    }
  } else {
    if (iIndex == 0) {
      piArray[iArraySize - 1] = 0;
    }
  }
  return piArray[iIndex];
}
