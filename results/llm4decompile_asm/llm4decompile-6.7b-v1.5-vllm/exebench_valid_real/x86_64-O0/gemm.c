void sub_10f9(double *A, double *B, double *C)
{
 int i, j, k;

 for (i = 0; i < 64; i++)
 {
  for (j = 0; j < 64; j++)
  {
   int ij = i * 64 + j;
   double sum = 0.0;
   for (k = 0; k < 64; k++)
   {
    int ik = i * 64 + k;
    int kj = k * 64 + j;
    double a = A[ik];
    double b = B[kj];
    sum += a * b;
   }
   C[ij] = sum;
  }
 }
}
