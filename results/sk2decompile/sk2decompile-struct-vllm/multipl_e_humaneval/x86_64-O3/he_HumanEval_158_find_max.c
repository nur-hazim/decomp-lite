unsigned char *FUN_001011a0(unsigned char **ppStrings, unsigned long dwCount) {
  unsigned char *pRet = NULL;
  int nMaxUnique = -1;
  unsigned char *pMaxUnique = NULL;
  unsigned char abUnique[256];
  unsigned int i;
  unsigned int j;
  unsigned int nUnique;
  unsigned char *pString;
  unsigned char *p;
  for (i = 0; i < dwCount; i++) {
    pString = ppStrings[i];
    if (pString != NULL) {
      for (j = 0; j < 32; j++) {
        abUnique[j] = 0;
      }
      nUnique = 0;
      p = pString;
      while (*p != 0) {
        if (abUnique[*p] == 0) {
          abUnique[*p] = 1;
          nUnique++;
        }
        p++;
      }
      if ((pMaxUnique == NULL) || (nUnique > nMaxUnique)) {
        pMaxUnique = pString;
        nMaxUnique = nUnique;
      } else if (nUnique == nMaxUnique) {
        if (strcmp((char *)pString, (char *)pMaxUnique) < 0) {
          pMaxUnique = pString;
        }
      }
    }
  }
  if (pMaxUnique != NULL) {
    unsigned long dwLen = strlen((char *)pMaxUnique) + 1;
    pRet = (unsigned char *)malloc(dwLen);
    if (pRet != NULL) {
      __builtin_memcpy(pRet, pMaxUnique, dwLen);
    }
  }
  return pRet;
}
