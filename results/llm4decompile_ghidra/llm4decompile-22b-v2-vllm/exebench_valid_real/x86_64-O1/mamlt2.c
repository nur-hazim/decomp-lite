void
MATRIX_MULTIPLY_2X2(double m1[4],
      double m2[4],
      double m3[4])
{
  int i, j;
  double temp[4];

  for (i = 0; i < 2; i++)
    for (j = 0; j < 2; j++)
      {
 temp[i * 2 + j] = m1[i * 2] * m2[j] + m1[i * 2 + 1] * m2[j + 2];
      }

  for (i = 0; i < 4; i++)
    m3[i] = temp[i];
}
