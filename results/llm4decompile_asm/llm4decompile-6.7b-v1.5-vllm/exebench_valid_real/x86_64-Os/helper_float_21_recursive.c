void sub_10f9(float *A, int n)
{
 int i, j;

 for (i = 0; i < n; i++)
  for (j = 0; j < n; j++)
   A[i*n+j] += A[j*n+i];
}
