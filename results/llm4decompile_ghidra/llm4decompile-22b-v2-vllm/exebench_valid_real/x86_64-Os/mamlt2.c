void
MATRIX_MULTIPLY(double m1[4][4],
                double m2[4][4],
                double m3[4][4])
{
  int i,j,k;

  for (i = 0; i < 4; i++)
    for (j = 0; j < 4; j++)
      for (k = 0, m3[i][j] = 0.0; k < 4; k++)
        m3[i][j] += m1[i][k] * m2[k][j];
}
