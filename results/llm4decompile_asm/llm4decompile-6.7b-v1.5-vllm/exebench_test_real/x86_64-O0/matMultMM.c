int sub_116e(double *m1, double *m2, double *m3)
{
 int i, j, k;
 double sum;

 for (i = 0; i < 4; i++) {
  for (j = 0; j < 4; j++) {
   sum = 0.0;
   for (k = 0; k < 4; k++)
    sum += m2[k * 4 + j] * m1[i * 4 + k];
   m3[i * 4 + j] = sum;
  }
 }
 return 0;
}
