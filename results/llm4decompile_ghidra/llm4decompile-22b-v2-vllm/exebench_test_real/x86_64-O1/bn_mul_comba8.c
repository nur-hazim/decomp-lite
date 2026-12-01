void MatrixMultiply(int *a, int *b, int *c)
{
 int i, j, k;
 int temp;

 for (i = 0; i < 8; i++)
  for (j = 0; j < 8; j++)
  {
   temp = 0;
   for (k = 0; k < 8; k++)
    temp += a[i * 8 + k] * b[k * 8 + j];
   c[i * 8 + j] = temp;
  }
}
