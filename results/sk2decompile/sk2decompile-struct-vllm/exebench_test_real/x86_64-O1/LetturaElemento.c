unsigned int FUN_0010112e(unsigned char *pData, int i, int j) {
  float *pHeader = (float *)pData;
  int iSize = (int)pHeader[1];
  unsigned int *p = (unsigned int *)(pData + i * iSize + j);
  return *p;
}
