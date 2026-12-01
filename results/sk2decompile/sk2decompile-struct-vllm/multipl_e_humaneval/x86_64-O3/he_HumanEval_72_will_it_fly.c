unsigned int FUN_00101100(unsigned long *A0, unsigned long A1,
                          unsigned long A2) {
  unsigned long V0 = 0;
  unsigned long V1;
  unsigned long V2;
  for (V1 = 0; V1 < A1 / 2; V1++) {
    if (A0[V1] != A0[A1 - V1 - 1]) {
      return 0;
    }
  }
  V2 = V1;
  for (V1 = 0; V1 < V2; V1++) {
    V0 += A0[V1 * 2];
    V0 += A0[V1 * 2 + 1];
  }
  if (V1 * 2 != A1) {
    V0 += A0[V1 * 2];
  }
  V0 >>= 8;
  if (V0 > A2) {
    return 0;
  }
  return 1;
}
