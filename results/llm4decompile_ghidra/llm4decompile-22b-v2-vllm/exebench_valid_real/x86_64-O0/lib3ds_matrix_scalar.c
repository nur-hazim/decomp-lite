void
MultMatrix(Matrix m, float factor)
{
   int i, j;

   for (i = 0; i < 4; i++)
      for (j = 0; j < 4; j++)
         m[i][j] *= factor;
}
