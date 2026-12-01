const unsigned char *_glp_mpl_check_solution(unsigned long *A, unsigned long m,
                                             unsigned long *B,
                                             unsigned long n) {
  unsigned long n_A = 0, n_B = 0, i;
  for (i = 0; i < m; i++) {
    if (A[i] & 1) {
      n_A++;
    }
  }
  for (i = 0; i < n; i++) {
    if (!(B[i] & 1)) {
      n_B++;
    }
  }
  if (n_B < n_A) {
    return "\x01";
  } else {
    return "\x00";
  }
}
