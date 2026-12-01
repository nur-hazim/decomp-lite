void sparse_dot_product(double *a, int *col_a, int *row_start_a, double *b, int *col_b, int *row_start_b, int m, int n, double *result, int *nnz)
{
 int i, j;
 double sum = 0;

 for (i = row_start_a[m] - 1, j = row_start_b[n] - 1;
  i < row_start_a[m + 1] - 1 && j < row_start_b[n + 1] - 1;)
 {
  if (col_a[i] == col_b[j])
  {
   sum += a[i] * b[j];
   i++;
   j++;
   *nnz = 1;
  }
  else if (col_a[i] < col_b[j])
  {
   i++;
  }
  else
  {
   j++;
  }
 }

 *result = sum;
}
