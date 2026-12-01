void
MatrixMultiply(int *A, int *B, int *C)
{
 int i, j, k;
 int temp;

 for (i = 0; i < 3; i++)
  for (j = 0; j < 3; j++) {
   temp = 0;
   for (k = 0; k < 3; k++)
    temp += A[i * 3 + k] * B[k * 3 + j];
   C[i * 3 + j] = temp;
  }
}
