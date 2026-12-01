unsigned int FUN_00101100(unsigned char *pucData, unsigned long ulSize) {
  unsigned int uiRet = 0;
  unsigned int uiIdx;
  unsigned char ucDiff[16];
  unsigned char *pucData1, *pucData2;
  for (uiIdx = 0; uiIdx < ulSize / 2; uiIdx++) {
    pucData1 = pucData + uiIdx * 2;
    pucData2 = pucData + (ulSize - 1 - uiIdx) * 2;
    ucDiff[0] = (pucData1[0] == pucData2[0]) ? 0 : 0xff;
    ucDiff[1] = (pucData1[1] == pucData2[1]) ? 0 : 0xff;
    ucDiff[2] = (pucData1[2] == pucData2[2]) ? 0 : 0xff;
    ucDiff[3] = (pucData1[3] == pucData2[3]) ? 0 : 0xff;
    ucDiff[4] = (pucData1[4] == pucData2[4]) ? 0 : 0xff;
    ucDiff[5] = (pucData1[5] == pucData2[5]) ? 0 : 0xff;
    ucDiff[6] = (pucData1[6] == pucData2[6]) ? 0 : 0xff;
    ucDiff[7] = (pucData1[7] == pucData2[7]) ? 0 : 0xff;
    ucDiff[8] = (pucData1[8] == pucData2[8]) ? 0 : 0xff;
    ucDiff[9] = (pucData1[9] == pucData2[9]) ? 0 : 0xff;
    ucDiff[10] = (pucData1[10] == pucData2[10]) ? 0 : 0xff;
    ucDiff[11] = (pucData1[11] == pucData2[11]) ? 0 : 0xff;
    ucDiff[12] = (pucData1[12] == pucData2[12]) ? 0 : 0xff;
    ucDiff[13] = (pucData1[13] == pucData2[13]) ? 0 : 0xff;
    ucDiff[14] = (pucData1[14] == pucData2[14]) ? 0 : 0xff;
    ucDiff[15] = (pucData1[15] == pucData2[15]) ? 0 : 0xff;
    uiRet += FUN_00101110(ucDiff);
  }
  return uiRet;
}
