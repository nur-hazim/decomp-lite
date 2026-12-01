double sub_10f9(double *x, size_t n)
 {
  size_t i, j;
  double min_dist = 0.0, dist, min_x = 0.0, min_y = 0.0;

  for (i = 0; i < n; i++)
  {
   min_dist = 0.0;
   for (j = 0; j < n; j++)
   {
    dist = fabs(x[i] - x[j]);
    if (min_dist < 0.0 || dist < min_dist)
    {
     min_dist = dist;
     min_x = x[i];
     min_y = x[j];
    }
   }
  }

  return min_dist;
 }
