tVariant FUN_00101159(unsigned char *pData, char **pStrings,
                      unsigned long NumStrings, unsigned long ArgSize,
                      unsigned long a5) {
  tVariant Var;
  unsigned long l, l2;
  char *pStr, *pStr2;
  Var.Data = pData;
  Var.DataLen = a5;
  if (NumStrings == 0) {
    *(unsigned int *)pData = 0;
    return Var;
  }
  pStr = pStrings[0];
  l2 = strlen(pStr);
  for (unsigned long i = 1; i < NumStrings; i++) {
    pStr2 = pStrings[i];
    l = strlen(pStr2);
    if (l > l2) {
      pStr = pStr2;
      l2 = l;
    }
  }
  l++;
  pStr = malloc(l);
  if (pStr != NULL) {
    memcpy(pStr, pStr2, l);
  }
  *(unsigned int *)pData = 4;
  *(unsigned char **)(pData + 6) = (unsigned char *)pStr;
  *(unsigned long *)(pData + 8) = l2;
  return Var;
}
