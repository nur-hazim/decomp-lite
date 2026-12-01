unsigned char FUN_0010112c(float *pSrc, float *pRef, unsigned long numSamples,
                            unsigned long numChannels) {
  unsigned long i = 0;
  while (i != numSamples * numChannels) {
    if (pSrc[i] != pRef[i]) {
      return 0;
    }
    i++;
  }
  return 1;
}
