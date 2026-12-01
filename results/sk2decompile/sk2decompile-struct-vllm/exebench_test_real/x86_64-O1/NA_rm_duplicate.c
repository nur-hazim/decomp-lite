unsigned long FUN_0010112e(unsigned long *A, unsigned long n) {
  unsigned long i = 1;
  unsigned long j = n - 1;
  unsigned long k;
  if (j > 0) {
    do {
      for (k = 0; k < i; k++) {
        if (A[i] == A[k]) {
          if (k != i) {
            A[i] = A[j];
            j--;
            break;
          } else {
            break;
          }
        }
      }
      i++;
    } while (i <= j);
  }
  return i;
}
