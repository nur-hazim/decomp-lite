int FUN_00101160(long* pArray, unsigned long dwArraySize) {
  long* pArrayCopy;
  unsigned long i, j, k, l;
  long lMin, lTemp;
  int bFound;
  if (dwArraySize < 3) return 0;
  pArrayCopy = malloc(dwArraySize * sizeof(long));
  if (pArrayCopy == NULL) return 0;
  memcpy(pArrayCopy, pArray, dwArraySize * sizeof(long));
  for (i = 0; i < dwArraySize - 1; i++) {
    k = i;
    lMin = pArrayCopy[i];
    for (j = i + 1; j < dwArraySize; j++) {
      if (pArrayCopy[j] < lMin) {
        k = j;
        lMin = pArrayCopy[j];
      }
    }
    lTemp = pArrayCopy[k];
    pArrayCopy[k] = pArrayCopy[i];
    pArrayCopy[i] = lTemp;
  }
  bFound = 0;
  for (i = 0; i < dwArraySize - 2; i++) {
    j = i + 1;
    l = dwArraySize - 1;
    while (j < l) {
      long lSum = pArrayCopy[i] + pArrayCopy[j] + pArrayCopy[l];
      if (lSum == 0) {
        bFound = 1;
        break;
      } else if (lSum < 0) {
        j++;
      } else {
        l--;
      }
    }
  }
  free(pArrayCopy);
  return bFound;
}
