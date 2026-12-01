uchar sub_10f9(struct S_CHAR_DATA *ch, char *argument) {
  int iPos;
  int iCount;
  bool fFound;

  iPos = 0;
  iCount = 0;
  fFound = 0;
  do {
    if (iPos > 5) {
      break;
    }
    if (ch[iPos].fighting == 0) {
      ch[iPos].fighting = 1;
      iCount++;
    }
    iPos++;
  } while (fFound);
  return iCount;
}
