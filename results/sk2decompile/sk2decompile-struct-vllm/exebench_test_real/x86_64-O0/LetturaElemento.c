unsigned int FUN_0010116e(unsigned char *pData, int i, int j) {
  float *pHeader = (float *)pData;
  int offset = (int)(pHeader[1] * i + j);
  unsigned int *pPixel = (unsigned int *)(pData + offset * 4);
  return *pPixel;
}
