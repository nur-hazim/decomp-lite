tExtFuncArg FUN_00101159(char **param1, unsigned long param2) {
  tExtFuncArg tmp;
  unsigned long i;
  char *pStr;
  unsigned long dwLen;
  char *pStr2;
  unsigned long dwLen2;
  if (param2 == 0) {
    return tmp;
  }
  pStr = param1[0];
  dwLen = strlen(pStr);
  for (i = 1; i < param2; i++) {
    dwLen2 = strlen(param1[i]);
    if (dwLen < dwLen2) {
      pStr = param1[i];
      dwLen = dwLen2;
    }
  }
  pStr2 = (char *)malloc(dwLen + 1);
  if (pStr2 != NULL) {
    memcpy(pStr2, pStr, dwLen + 1);
  }
  tmp.byte4 = 4;
  tmp.pArg = tmp.pArg2;
  tmp.pArgLen = tmp.pArgLen2;
  tmp.pArgVal = pStr2;
  tmp.dwArgValLen = dwLen;
  tmp.pArgVal2 = tmp.pArgVal3;
  return tmp;
}
