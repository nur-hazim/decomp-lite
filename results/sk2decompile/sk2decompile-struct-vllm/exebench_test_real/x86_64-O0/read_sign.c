char* FUN_001010f9(char* pcString, int* piSign) {
  if (*pcString == '-') {
    *piSign = -1;
    pcString++;
  } else {
    *piSign = 1;
  }
  return pcString;
}
