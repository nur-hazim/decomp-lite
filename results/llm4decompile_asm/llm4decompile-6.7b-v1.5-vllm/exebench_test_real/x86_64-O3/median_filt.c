float sub_11a0(float *x)
{
  int i;
  int j;
  float y;
  float z;
  float a[8];
  float b[8];

  for (i = 0; i < 8; i++)
    a[i] = 0.0;

  for (i = 0; i < 8; i++)
    {
      for (j = 0; j < 8; j++)
 {
   if (x[i] > a[j])
     {
       for (z = j; z < 8; z--)
  {
    a[z] = a[z - 1];
    b[z] = b[z - 1];
  }
       a[j] = x[i];
       b[j] = i;
       break;
     }
 }
    }

  y = a[0];

  return y;
}
