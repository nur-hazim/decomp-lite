void FUN_00101100(char *pcText, int *piWidth, int *piHeight) {
  int i = 0;
  int iMaxWidth = 0;
  int iMaxHeight = 1;
  int iWidth = 0;
  while (pcText[i] != '\0') {
    if (pcText[i] == '\n') {
      iMaxHeight++;
      iWidth = 0;
    } else {
      iWidth++;
      if (iWidth > iMaxWidth) iMaxWidth = iWidth;
    }
    i++;
  }
  *piWidth = iMaxWidth * 8;
  *piHeight = iMaxHeight * 8;
}
