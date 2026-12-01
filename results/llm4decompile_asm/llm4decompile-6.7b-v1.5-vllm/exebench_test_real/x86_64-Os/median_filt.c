float sub_114c(float *x)
{
  int i;
  int j;
  float tmp[10];
  for (i = 0; i < 10; i++)
    tmp[i] = 0.0;

  for (i = 0; i < 10; i++)
  {
    for (j = 10 - 1; j > 0; j--)
    {
      if (x[i] > tmp[j - 1])
      {
        tmp[j] = x[i];
        break;
      }
      else
      {
        tmp[j] = tmp[j - 1];
      }
    }
    if (j == 0)
    {
      tmp[j] = x[i];
    }
  }

  return tmp[10 - 1];
}
