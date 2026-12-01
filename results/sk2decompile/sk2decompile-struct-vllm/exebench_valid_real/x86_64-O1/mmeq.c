int FUN_0010112e(float* pA, float* pB, unsigned long width,
                 unsigned long height) {
  unsigned long i;
  for (i = 0; i < width * height; i++) {
    if (pA[i] != pB[i]) {
      return 0;
    }
  }
  return 1;
}
