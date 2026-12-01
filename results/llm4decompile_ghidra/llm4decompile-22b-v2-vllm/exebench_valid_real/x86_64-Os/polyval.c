float
evaluate_bezier_float (float *p, float t)
{
  float v;
  int i, j;

  v = 0;
  for (i = 0; i < 8; i++)
    {
      float b;

      b = 1;
      for (j = 0; j < 8; j++)
 {
   if (j != i)
     b *= (t - j) / (i - j);
 }
      v += p[i] * b;
    }
  return v;
}
