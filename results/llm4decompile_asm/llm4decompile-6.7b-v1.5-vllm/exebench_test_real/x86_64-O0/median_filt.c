float sub_118e(float *x)
{
 int i, j, k, l;
 float y[10];

 for (i = 0; i < 9; i++)
  y[i] = 0.0;
 for (i = 0; i < 9; i++) {
  l = 1;
  for (j = i - 1; j >= 0; j--) {
   if (l == 1) {
    if (x[i] > y[j]) {
     if (j == i - 1) {
      y[i] = x[i];
      l = 0;
     } else {
      for (k = i - 1; j < k; k--)
       y[k + 1] = y[k];
      y[j + 1] = x[i];
      l = 0;
     }
    }
   }
  }
  if (l == 1) {
   for (k = i - 1; k >= 0; k--)
    y[k + 1] = y[k];
   y[0] = x[i];
  }
 }
 return y[8];
}
