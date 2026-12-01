void FUN_001010f9(unsigned char *pDst, unsigned char *pSrc1,
                  unsigned char *pSrc2) {
  unsigned int carry;
  unsigned int i;
  unsigned int tmp;
  carry = 0;
  for (i = 0; i < 14; i++) {
    tmp = pSrc1[i] * pSrc2[i] + carry;
    pDst[i] = tmp & 0xff;
    carry = tmp >> 8;
  }
  pDst[14] = carry;
}
