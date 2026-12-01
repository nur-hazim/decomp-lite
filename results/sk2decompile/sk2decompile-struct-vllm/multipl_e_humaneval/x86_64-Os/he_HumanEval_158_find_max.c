char *FUN_00101199(char **ppStrings, unsigned long dwNumStrings) {
  char *pBestString = NULL;
  int iBestString = -1;
  char abUsed[256];
  unsigned char bUsed = 0;
  unsigned char bChar;
  unsigned char *pString;
  unsigned char *pStringPtr;
  int iNumUniqueChars;
  int i;
  unsigned long dw;
  char *pRet;
  if (ppStrings == NULL || dwNumStrings == 0) return NULL;
  for (dw = 0; dw < dwNumStrings; dw++) {
    pString = (unsigned char *)ppStrings[dw];
    if (pString == NULL) continue;
    iNumUniqueChars = 0;
    for (i = 0; i < 64; i++) {
      abUsed[i * 4] = 0;
      abUsed[i * 4 + 1] = 0;
      abUsed[i * 4 + 2] = 0;
      abUsed[i * 4 + 3] = 0;
    }
    pStringPtr = pString;
    while (*pStringPtr != 0) {
      bChar = *pStringPtr;
      if (abUsed[bChar * 4] == 0) {
        abUsed[bChar * 4] = 1;
        iNumUniqueChars++;
      }
      pStringPtr++;
    }
    if (pBestString == NULL || iNumUniqueChars > iBestString ||
        (iNumUniqueChars == iBestString &&
         strcmp(pString, pBestString) > 0)) {
      pBestString = pString;
      iBestString = iNumUniqueChars;
    }
  }
  if (pBestString == NULL) return NULL;
  pRet = malloc(strlen(pBestString) + 1);
  if (pRet == NULL) return NULL;
  strcpy(pRet, pBestString);
  return pRet;
}
