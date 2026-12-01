unsigned long FUN_001010f9(unsigned char *pcString) {
  unsigned long ulReturn = 0;
  unsigned char ucChar;
  if (pcString) {
    while (*pcString) {
      ucChar = *pcString;
      if (ucChar >= '2' && ucChar <= '9') {
        ulReturn++;
        if (ucChar == '5' || ucChar == '7') {
          ulReturn++;
        }
      }
      pcString++;
    }
  }
  return ulReturn;
}
