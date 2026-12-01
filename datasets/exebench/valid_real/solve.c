#include <stdio.h>

#include <math.h>

#include <assert.h>

# 1 
__attribute__ ((noinline)) void solve(const double A[4], const double B[2], double C[2])
{
  double det = A[0] * A[3] - A[2] * A[1];

  double detX = B[0] * A[3] - B[1] * A[1];
  double detY = A[0] * B[1] - A[2] * B[0];

  C[0] = detX/det;
  C[1] = detY/det;
}