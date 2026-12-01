void
MATRIX_MULTIPLY(double m1[4][4],
                double m2[4][4],
                double m3[4][4])
{
  int i,j;

  for (i=0; i<4; i++)
    for (j=0; j<4; j++)
      m3[i][j] = m1[i][0]*m2[0][j] + m1[i][1]*m2[1][j] +
                 m1[i][2]*m2[2][j] + m1[i][3]*m2[3][j];
}
