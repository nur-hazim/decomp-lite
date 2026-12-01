unsigned long FUN_001010f9(unsigned long *pulData, unsigned long ulLength) {
  unsigned long ulErrorCount = 0;
  unsigned long ulIndex;
  unsigned long *pulEnd;
  for (ulIndex = 0, pulEnd = pulData + ulLength - 1; ulIndex < ulLength / 2;
       ulIndex++, pulEnd--) {
    if (pulData[ulIndex] != *pulEnd) {
      ulErrorCount++;
    }
  }
  return ulErrorCount;
}
