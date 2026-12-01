void
MATRIX_MULTIPLY(double *A, double *B, double *C)
{
  int i, j, k;
  double sum;

  for (i = 0; i < 64; i++)
    for (j = 0; j < 64; j++)
      {
 sum = 0.0;
 for (k = 0; k < 64; k++)
   sum += A[i * 64 + k] * B[k * 64 + j];
 C[i * 64 + j] = sum;
      }
}
