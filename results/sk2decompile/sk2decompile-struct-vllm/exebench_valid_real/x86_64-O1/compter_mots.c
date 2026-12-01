unsigned int FUN_0010114e(char *pcString, unsigned long *pulMaxLength) {
  unsigned int uiNumTokens = 0;
  unsigned int uiTokenLength = 0;
  unsigned long ulTokenLength = 0;
  unsigned long ulMaxLength = 0;
  unsigned int bInQuote = 0;
  char *pcEnd;
  pcEnd = pcString + strlen(pcString) - 1;
  while (*pcEnd == ' ') {
    *pcEnd = '\0';
    pcEnd--;
  }
  while (*pcString == ' ') pcString++;
  if (*pcString != '\0') uiNumTokens++;
  while (*pcString != '\0') {
    if (*pcString == '"' || *pcString == '\'') {
      bInQuote = !bInQuote;
    } else if (!bInQuote && *pcString == ' ') {
      if (ulTokenLength > ulMaxLength) ulMaxLength = ulTokenLength;
      ulTokenLength = 0;
      uiNumTokens++;
      while (*pcString == ' ') pcString++;
      pcString--;
    } else {
      ulTokenLength++;
    }
    pcString++;
  }
  if (ulTokenLength > ulMaxLength) ulMaxLength = ulTokenLength;
  *pulMaxLength = ulMaxLength;
  return uiNumTokens;
}
