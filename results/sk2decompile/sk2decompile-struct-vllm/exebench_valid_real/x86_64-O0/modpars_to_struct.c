int FUN_0010116e(int *piStack, int *piStackSize, int *piStackMax,
                 int *piStackMaxIndex, int *piStackMaxIndexArray) {
  int iReturn;
  if (*piStackSize == 1) {
    *piStack = *piStackMaxIndex;
    iReturn = 1;
  } else if (*piStackMax < *piStackSize) {
    *piStack = *piStackMaxIndex;
    *piStackMax = *piStackSize;
    piStackMaxIndexArray[*piStackSize - 1] = *piStackMaxIndex;
    iReturn = 1;
  } else if (*piStackSize > 1) {
    *piStack = piStackMaxIndexArray[*piStackSize - 1];
    iReturn = 0;
  } else {
    iReturn = 0;
  }
  return iReturn;
}
