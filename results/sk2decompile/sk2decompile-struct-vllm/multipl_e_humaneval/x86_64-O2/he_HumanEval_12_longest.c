tSuccess FUN_00101160(char **ppStrings, size_t numStrings) {
  tSuccess success;
  size_t maxLength;
  size_t i;
  const char *pMaxString;
  char *pBuffer;
  if (numStrings == 0) {
    success.status = 0x00000000;
    success.param1 = 0;
    success.param2 = 0;
    success.pString = NULL;
    success.stringLen = 0;
    success.param3 = 0;
    return success;
  }
  pMaxString = ppStrings[0];
  maxLength = strlen(pMaxString);
  for (i = 1; i < numStrings; i++) {
    size_t length = strlen(ppStrings[i]);
    if (length > maxLength) {
      maxLength = length;
      pMaxString = ppStrings[i];
    }
  }
  pBuffer = malloc(maxLength + 1);
  if (pBuffer != NULL) {
    memcpy(pBuffer, pMaxString, maxLength + 1);
  }
  success.status = 0x00000004;
  success.param1 = 0;
  success.param2 = 0;
  success.pString = pBuffer;
  success.stringLen = maxLength;
  success.param3 = 0;
  return success;
}
