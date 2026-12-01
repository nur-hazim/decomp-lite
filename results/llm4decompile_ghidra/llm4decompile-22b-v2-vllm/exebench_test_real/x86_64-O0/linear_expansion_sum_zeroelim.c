int
__attribute__((visibility("hidden")))
intersect(int nA, double *A, int nB, double *B, double *C)
{
  double a0, b0;
  int iA, iB, iC;
  double a1, b1, c1;
  double a2, b2, c2;

  iA = 0;
  iB = 0;
  iC = 0;

  if ((A[0] < B[0]) == (B[0] < -A[0])) {
    a0 = A[0];
    b0 = B[0];
    iA++;
  } else {
    a0 = B[0];
    b0 = A[0];
    iB++;
  }

  if (iA < nA && (iB >= nB || (A[iA] < B[iB]) == (B[iB] < -A[iA]))) {
    a1 = A[iA];
    b1 = b0 + a0;
    c1 = b1 - a1;
    iA++;
  } else {
    a1 = B[iB];
    b1 = b0 + a0;
    c1 = b1 - a1;
    iB++;
  }

  c2 = b0 - c1;
  a2 = b1;
  b2 = c2;

  for (int i = 2; i < nA + nB; i++) {
    if (iA < nA && (iB >= nB || (A[iA] < B[iB]) == (B[iB] < -A[iA]))) {
      b2 = a2 + c2;
      c2 = b2 - a2;
      a2 = A[iA];
      iA++;
    } else {
      b2 = a2 + c2;
      c2 = b2 - a2;
      a2 = B[iB];
      iB++;
    }

    c1 = b2 - c2;
    b1 = a2 + b2;
    c2 = a2 - (b1 - b2);
    a2 = b1 - (b1 - a2);

    if (c1 != 0) {
      C[iC] = c1;
      iC++;
    }
  }

  if (c2 != 0) {
    C[iC] = c2;
    iC++;
  }

  if (a2 != 0 || iC == 0) {
    C[iC] = a2;
    iC++;
  }

  return iC;
}
