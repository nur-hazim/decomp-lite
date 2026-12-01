void ScaleMatrix(Matrix m, float scale)
{
 int i;
 for (i = 0; i < 4; i++)
 {
  m[i] *= scale;
  m[i + 4] *= scale;
  m[i + 8] *= scale;
  m[i + 12] *= scale;
 }
}
