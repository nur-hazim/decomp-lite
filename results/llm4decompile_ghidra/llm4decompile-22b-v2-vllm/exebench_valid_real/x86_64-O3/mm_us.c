void
MultiplyMatrices(Matrix m1, Matrix m2, Matrix result)
{
  int i, j, k;
  float val;

  for (i = 0; i < 4; i++)
    for (j = 0; j < 4; j++) {
      val = 0.0;
      for (k = 0; k < 4; k++)
 val += m1[i * 4 + k] * m2[k * 4 + j];
      result[i * 4 + j] = val;
    }
}
