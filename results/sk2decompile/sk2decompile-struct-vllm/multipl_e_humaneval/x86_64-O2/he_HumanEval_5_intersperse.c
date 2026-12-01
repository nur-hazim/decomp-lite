unsigned long *_glp_lib_add_zero(unsigned long *A, unsigned long n,
                                 unsigned long zero) {
  unsigned long i;
  unsigned long *B;
  unsigned long *p;
  if (n == 0) return NULL;
  i = n * 2 - 1;
  B = (unsigned long *)malloc(i);
  if (B == NULL) return NULL;
  p = B;
  for (i = 0; i < n; i++) {
    *p++ = A[i];
    if (i < n - 1) *p++ = zero;
  }
  B[1] = i;
  return B;
}
