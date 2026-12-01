unsigned char *FUN_00101100(unsigned int *pui32Data, unsigned long ul32Size,
                            unsigned int *pui32Ref, unsigned long ul32RefSize) {
  unsigned long ul32DataOnes = 0;
  unsigned long ul32RefOnes = 0;
  unsigned long ui32;
  for (ui32 = 0; ui32 < ul32Size; ui32++) {
    ul32DataOnes += (pui32Data[ui32] & 0x01) ? 1 : 0;
  }
  for (ui32 = 0; ui32 < ul32RefSize; ui32++) {
    ul32RefOnes += (pui32Ref[ui32] & 0x01) ? 1 : 0;
  }
  return (ul32RefOnes < ul32DataOnes) ? (unsigned char *)"1" : (unsigned char *)"0";
}
