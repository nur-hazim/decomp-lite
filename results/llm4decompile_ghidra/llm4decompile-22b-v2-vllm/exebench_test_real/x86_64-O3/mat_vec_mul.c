void
gemm_ncopy_f32 (int m, int n, float alpha, float *a, int lda,
                float *b, int ldb, float *c, int ldc)
{
  int i, j;
  float temp;

  if (alpha == 0.0)
    {
      for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
          c[i * ldc + j] = 0.0;
      return;
    }

  if (alpha == 1.0)
    {
      for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
          c[i * ldc + j] = a[i * lda + j] * b[j * ldb + i];
      return;
    }

  for (i = 0; i < n; i++)
    for (j = 0; j < m; j++)
      {
        temp = alpha * a[i * lda + j] * b[j * ldb + i];
        c[i * ldc + j] = temp;
      }
}
