void FUN_00101100(unsigned char *pData, int nDataLen, int nHeadLen,
                  int nBodyLen, int nTailLen, int *pBodyStart, int *pBodyLen) {
  int i = 0;
  int j = 0;
  int nBodyStart = 0;
  int nBodyEnd = 0;
  *pBodyStart = 0;
  *pBodyLen = 0;
  if (nHeadLen > 0) {
    for (i = 0; i < nHeadLen; i++) {
      for (j = i; j < nDataLen; j++) {
        if (pData[j] == 0xCC && pData[j + 1] == 0xBA) {
          nBodyStart = j + 1;
          i = nHeadLen;
          break;
        }
      }
    }
  }
  if (nBodyLen > 0) {
    for (i = 0; i < nBodyLen; i++) {
      for (j = nBodyStart; j < nDataLen; j++) {
        if (pData[j] == 0xCC && pData[j + 1] == 0xBB) {
          nBodyEnd = j + 1;
          i = nBodyLen;
          break;
        }
      }
    }
  }
  if (nTailLen > 0) {
    for (i = 0; i < nTailLen; i++) {
      for (j = nBodyStart; j < nBodyEnd; j++) {
        if (pData[j] == 0xCC && pData[j + 1] == 0xBD) {
          i = nTailLen;
          break;
        }
      }
    }
  }
  if (nBodyStart < nBodyEnd) {
    *pBodyStart = nBodyStart;
    *pBodyLen = nBodyEnd - nBodyStart;
  }
}
