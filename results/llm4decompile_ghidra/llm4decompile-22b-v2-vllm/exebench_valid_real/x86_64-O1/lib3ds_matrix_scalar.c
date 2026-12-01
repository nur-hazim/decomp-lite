void
ScaleMatrix (float mat[4][4], float scale)
{
  int i, j;

  for (i = 0; i < 4; i++)
    for (j = 0; j < 4; j++)
      mat[i][j] *= scale;
}
